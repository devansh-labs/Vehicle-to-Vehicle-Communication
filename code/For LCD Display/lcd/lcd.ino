#include <WiFi.h>
#include <WebServer.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// ============================================================
// Login Configuration
// ============================================================

const char *LOGIN_PASSWORD = "9876";
const char *AUTH_COOKIE = "v2v_auth=1";

// ============================================================
// Wi-Fi Access Point Configuration
// ============================================================

const char *SSID = "V2V_Communication";
const char *PASSWORD = "12345678";

// ============================================================
// OLED Configuration
// ============================================================
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
    SCREEN_WIDTH,
    SCREEN_HEIGHT,
    &Wire,
    OLED_RESET
);

// ============================================================
// Buzzer Configuration
// ============================================================

const uint8_t BUZZER_PIN = 23;

// ============================================================
// Global State
// ============================================================

String currentAlert = "No Alert";
String ipAddress = "0.0.0.0";

WebServer server(80);
LiquidCrystal_I2C lcd(I2C_ADDR, TOTAL_COLS, TOTAL_ROWS);

// ============================================================
// Login Page
// ============================================================

const char LOGIN_HTML[] PROGMEM = R"HTML(<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width,initial-scale=1">
<title>V2V Login</title>
<style>
:root{--ink:#172026;--muted:#64727d;--panel:#fff;--line:#dfe7e4;--teal:#0f766e;--teal2:#14b8a6;--red:#d94343}
*{margin:0;padding:0;box-sizing:border-box;font-family:Segoe UI,Arial,sans-serif}
body{min-height:100vh;padding:20px;background:linear-gradient(135deg,#eef6f3 0%,#f8fafc 55%,#eef2f7 100%);color:var(--ink);display:flex;align-items:center;justify-content:center}
.shell{width:100%;max-width:980px;display:grid;grid-template-columns:1.05fr .95fr;background:rgba(255,255,255,.78);border:1px solid rgba(255,255,255,.75);border-radius:22px;box-shadow:0 28px 70px rgba(23,32,38,.16);overflow:hidden}
.visual{position:relative;min-height:520px;padding:34px;background:linear-gradient(160deg,#102a2d 0%,#123f45 52%,#0f766e 100%);color:#fff;display:flex;flex-direction:column;justify-content:space-between}
.brand{display:flex;align-items:center;gap:12px;font-weight:800;letter-spacing:.04em}
.mark{width:46px;height:46px;border-radius:14px;background:#fff;color:#0f766e;display:flex;align-items:center;justify-content:center;font-size:15px;box-shadow:0 12px 26px rgba(0,0,0,.22)}
.hero h1{font-size:42px;line-height:1.06;margin-bottom:14px}
.hero p{font-size:16px;line-height:1.6;color:#d8f3ed;max-width:360px}
.road{height:132px;border:1px solid rgba(255,255,255,.22);border-radius:18px;background:linear-gradient(90deg,rgba(255,255,255,.12),rgba(255,255,255,.05));position:relative;overflow:hidden}
.road:before{content:"";position:absolute;left:8%;right:8%;top:64px;border-top:3px dashed rgba(255,255,255,.55)}
.node{position:absolute;width:16px;height:16px;border-radius:50%;background:#f2c94c;box-shadow:0 0 0 8px rgba(242,201,76,.18)}
.n1{left:17%;top:56px}.n2{left:49%;top:56px;background:#14b8a6}.n3{right:17%;top:56px;background:#ff7a66}
.panel{background:var(--panel);padding:46px 42px;display:flex;flex-direction:column;justify-content:center}
.panel h2{font-size:30px;margin-bottom:8px}
.panel p{color:var(--muted);line-height:1.55;margin-bottom:28px}
label{display:block;font-size:13px;font-weight:800;color:#334047;margin-bottom:8px;text-transform:uppercase;letter-spacing:.08em}
input{width:100%;height:56px;border:1px solid var(--line);border-radius:12px;padding:0 16px;font-size:24px;text-align:center;letter-spacing:8px;color:var(--ink);background:#f8fbfa;outline:none;margin-bottom:18px}
input:focus{border-color:var(--teal);box-shadow:0 0 0 4px rgba(20,184,166,.16);background:#fff}
button{width:100%;height:56px;border:0;border-radius:12px;background:linear-gradient(135deg,var(--teal),var(--teal2));color:#fff;font-size:16px;font-weight:800;cursor:pointer;box-shadow:0 14px 26px rgba(15,118,110,.28)}
.error{color:var(--red);font-weight:800;min-height:22px;margin-top:16px;text-align:center}
.meta{display:flex;gap:10px;margin-top:28px;flex-wrap:wrap}
.pill{font-size:12px;font-weight:800;color:#0f5f57;background:#e8f7f4;border:1px solid #caede7;padding:8px 10px;border-radius:999px}
@media(max-width:760px){body{padding:12px}.shell{grid-template-columns:1fr;border-radius:16px}.visual{min-height:250px;padding:24px}.hero h1{font-size:32px}.road{display:none}.panel{padding:30px 22px}}
</style>
</head>
<body>
<main class="shell">
<section class="visual">
<div class="brand"><div class="mark">V2V</div><span>Vehicle Link</span></div>
<div class="hero">
<h1>Secure vehicle alert control</h1>
<p>Protected access for traffic, speed, accident, emergency, horn, and clear alert actions.</p>
</div>
<div class="road"><span class="node n1"></span><span class="node n2"></span><span class="node n3"></span></div>
</section>
<section class="panel">
<h2>Operator Login</h2>
<p>Enter the access code to open the V2V control dashboard.</p>
<form action="/login" method="GET">
<label for="password">Access Code</label>
<input id="password" name="password" type="password" inputmode="numeric" maxlength="4" autocomplete="off" autofocus>
<button type="submit">Unlock Dashboard</button>
</form>
<div class="error">{error}</div>
<div class="meta"><span class="pill">ESP32 AP</span><span class="pill">LCD Ready</span><span class="pill">Buzzer Active</span></div>
</section>
</main>
</body>
</html>
)HTML";

// ============================================================
// Project Dashboard Page
// ============================================================

const char DASHBOARD_HTML[] PROGMEM = R"HTML(<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width,initial-scale=1">
<title>Vehicle Communication</title>
<style>
:root{--ink:#172026;--muted:#667680;--panel:#fff;--line:#dfe7e4;--soft:#f6faf9;--teal:#0f766e;--teal2:#14b8a6;--red:#d94343;--amber:#c77700;--green:#15803d}
*{margin:0;padding:0;box-sizing:border-box;font-family:Segoe UI,Arial,sans-serif}
body{min-height:100vh;background:linear-gradient(135deg,#edf6f3 0%,#f8fafc 55%,#eef2f7 100%);color:var(--ink);padding:22px}
.app{width:100%;max-width:1120px;margin:0 auto}
.topbar{height:72px;background:rgba(255,255,255,.82);border:1px solid rgba(255,255,255,.78);border-radius:18px;box-shadow:0 18px 48px rgba(23,32,38,.12);display:flex;align-items:center;justify-content:space-between;padding:0 18px 0 20px;margin-bottom:18px}
.brand{display:flex;align-items:center;gap:12px}
.mark{width:44px;height:44px;border-radius:13px;background:linear-gradient(135deg,var(--teal),var(--teal2));color:#fff;font-size:14px;font-weight:900;display:flex;align-items:center;justify-content:center;box-shadow:0 10px 20px rgba(15,118,110,.28)}
h1{font-size:24px;line-height:1.1}.subtitle{color:var(--muted);font-size:13px;margin-top:4px}
.logout{height:42px;padding:0 15px;border:1px solid var(--line);border-radius:11px;background:#fff;color:#334047;font-weight:800;cursor:pointer}
.grid{display:grid;grid-template-columns:.9fr 1.5fr;gap:18px}
.panel{background:rgba(255,255,255,.9);border:1px solid rgba(255,255,255,.86);border-radius:18px;box-shadow:0 18px 48px rgba(23,32,38,.1);overflow:hidden}
.status{padding:24px}
.status-head{display:flex;align-items:center;justify-content:space-between;margin-bottom:18px}
.label{font-size:12px;font-weight:900;text-transform:uppercase;letter-spacing:.08em;color:var(--muted)}
.live{font-size:12px;font-weight:900;color:#0f5f57;background:#e8f7f4;border:1px solid #caede7;border-radius:999px;padding:7px 10px}
.alert-box{background:linear-gradient(135deg,#102a2d,#123f45);color:#fff;border-radius:16px;padding:24px;margin-bottom:14px;min-height:146px;display:flex;flex-direction:column;justify-content:space-between}
.alert-title{color:#bfece4;font-size:13px;font-weight:800;letter-spacing:.08em;text-transform:uppercase}
#currentAlert{font-size:30px;font-weight:900;line-height:1.1;margin-top:12px;display:block;word-break:break-word}
.alert-state{border-radius:999px;padding:7px 10px;background:rgba(255,255,255,.14);font-size:12px;font-weight:800;align-self:flex-start;margin-top:18px}
.details{display:grid;gap:10px}
.detail{display:flex;justify-content:space-between;gap:12px;background:var(--soft);border:1px solid var(--line);border-radius:12px;padding:13px 14px}
.detail b{font-size:13px;color:#334047}.detail span{font-size:13px;color:var(--muted);text-align:right}
.controls{padding:24px}
.section-title{display:flex;align-items:flex-end;justify-content:space-between;margin-bottom:16px}
.section-title h2{font-size:22px}.section-title span{font-size:13px;color:var(--muted)}
.button-group{display:grid;grid-template-columns:repeat(2,minmax(0,1fr));gap:14px}
.action{height:96px;border:1px solid var(--line);border-radius:16px;background:#fff;cursor:pointer;text-align:left;padding:16px;display:flex;align-items:center;gap:14px;box-shadow:0 10px 24px rgba(23,32,38,.06);transition:transform .12s ease,box-shadow .12s ease,border-color .12s ease}
.action:active{transform:scale(.98)}
.action:hover{border-color:#b9d9d3;box-shadow:0 16px 32px rgba(23,32,38,.1)}
.badge{width:44px;height:44px;border-radius:13px;display:flex;align-items:center;justify-content:center;font-weight:900;color:#fff;flex:0 0 auto}
.copy strong{display:block;font-size:16px;margin-bottom:5px}.copy span{display:block;color:var(--muted);font-size:13px;line-height:1.35}
.traffic .badge{background:var(--teal)}.speed .badge{background:var(--amber)}.danger .badge{background:var(--red)}.clear .badge{background:var(--green)}.horn .badge{background:#475569}
.traffic{border-left:5px solid var(--teal)}.speed{border-left:5px solid var(--amber)}.danger{border-left:5px solid var(--red)}.clear{border-left:5px solid var(--green)}.horn{border-left:5px solid #475569}
@media(max-width:840px){body{padding:12px}.topbar{height:auto;align-items:flex-start;gap:14px;padding:16px;flex-direction:column}.grid{grid-template-columns:1fr}.button-group{grid-template-columns:1fr}.action{height:auto;min-height:88px}#currentAlert{font-size:26px}}
</style>
</head>
<body>
<main class="app">
<header class="topbar">
<div class="brand">
<div class="mark">V2V</div>
<div>
<h1>Vehicle Alert Command Center</h1>
<div class="subtitle">Secure ESP32 vehicle-to-vehicle communication console</div>
</div>
</div>
<button class="logout" onclick="logout()">Logout</button>
</header>

<section class="grid">
<aside class="panel status">
<div class="status-head">
<div class="label">System Status</div>
<div class="live">Online</div>
</div>

<div class="alert-box">
<div>
<div class="alert-title">Current Alert</div>
<span id="currentAlert">{alert}</span>
</div>
<div class="alert-state" id="alertState">Ready</div>
</div>

<div class="details">
<div class="detail"><b>ESP IP</b><span>{ip}</span></div>
<div class="detail"><b>Network</b><span>V2V_Communication</span></div>
<div class="detail"><b>Access</b><span>Authenticated</span></div>
</div>
</aside>

<section class="panel controls">
<div class="section-title">
<div>
<div class="label">Alert Controls</div>
<h2>Dispatch Signal</h2>
</div>
<span>Tap once to transmit</span>
</div>
<div class="button-group">
<button class="action traffic" onclick="sendAlert('traffic')"><span class="badge">TR</span><span class="copy"><strong>Traffic Alert</strong><span>Notify nearby vehicles about congestion ahead.</span></span></button>
<button class="action speed" onclick="sendAlert('speed')"><span class="badge">SP</span><span class="copy"><strong>Speed Alert</strong><span>Warn the driver to reduce vehicle speed.</span></span></button>
<button class="action danger" onclick="sendAlert('accident')"><span class="badge">AC</span><span class="copy"><strong>Accident Alert</strong><span>Broadcast a road incident warning.</span></span></button>
<button class="action danger" onclick="sendAlert('emergency')"><span class="badge">EM</span><span class="copy"><strong>Emergency</strong><span>Signal emergency vehicle priority.</span></span></button>
<button class="action horn" onclick="sendAlert('horn')"><span class="badge">HN</span><span class="copy"><strong>Horn</strong><span>Activate a one-second audible signal.</span></span></button>
<button class="action clear" onclick="sendAlert('clear')"><span class="badge">OK</span><span class="copy"><strong>Clear Alert</strong><span>Reset the system to normal status.</span></span></button>
</div>
</section>
</section>
</main>

<script>
function sendAlert(type){
 fetch("/"+type)
 .then(r=>r.text())
 .then(()=>updateAlert());
}

function updateAlert(){
 fetch("/status")
 .then(r=>r.text())
 .then(t=>{
   if(t==="LOGIN_REQUIRED"){
     window.location="/";
   }else{
     document.getElementById("currentAlert").innerHTML=t;
     document.getElementById("alertState").innerHTML=(t==="No Alert")?"Ready":"Active";
   }
 });
}

function logout(){
 fetch("/logout")
 .then(()=>window.location="/");
}

updateAlert();
setInterval(updateAlert,500);
</script>
</body>
</html>
)HTML";

// ============================================================
// Buzzer Functions
// ============================================================

void buzzerOff() {
  digitalWrite(BUZZER_PIN, LOW);
}

void trafficBeep() {
  digitalWrite(BUZZER_PIN, HIGH);
  delay(200);
  digitalWrite(BUZZER_PIN, LOW);
}

void speedBeep() {
  for (uint8_t i = 0; i < 2; i++) {
    digitalWrite(BUZZER_PIN, HIGH);
    delay(200);
    digitalWrite(BUZZER_PIN, LOW);
    delay(200);
  }
}

void accidentBeep() {
  for (uint8_t i = 0; i < 3; i++) {
    digitalWrite(BUZZER_PIN, HIGH);
    delay(150);
    digitalWrite(BUZZER_PIN, LOW);
    delay(150);
  }
}

void emergencyBeep() {
  for (uint8_t i = 0; i < 8; i++) {
    digitalWrite(BUZZER_PIN, HIGH);
    delay(150);
    digitalWrite(BUZZER_PIN, LOW);
    delay(150);
  }
}

void horn() {
  digitalWrite(BUZZER_PIN, HIGH);
  delay(1000);
  digitalWrite(BUZZER_PIN, LOW);
}

void clearBeep() {
  digitalWrite(BUZZER_PIN, HIGH);
  delay(100);
  digitalWrite(BUZZER_PIN, LOW);
}

// ============================================================
// LCD Functions
// ============================================================

String lcdText(String text) {
  if (text.length() > TOTAL_COLS) {
    return text.substring(0, TOTAL_COLS);
  }
  return text;
}

void lcdClear() {
  lcd.clear();
}

void lcdStartup(const String &ip) {
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("V2V Communication");

  lcd.setCursor(0, 1);
  lcd.print("ESP32 Started");

  lcd.setCursor(0, 2);
  lcd.print(lcdText(ip));

  lcd.setCursor(0, 3);
  lcd.print("Status: Ready");
}

void lcdShowAlert(const String &alert, const String &ip) {
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Vehicle Alert");

  lcd.setCursor(0, 1);
  lcd.print(lcdText(alert));

  lcd.setCursor(0, 2);
  lcd.print(lcdText(ip));

  lcd.setCursor(0, 3);
  lcd.print("Status : Active");
}

void lcdShowMessage(String line1 = "", String line2 = "", String line3 = "", String line4 = "") {
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print(lcdText(line1));

  lcd.setCursor(0, 1);
  lcd.print(lcdText(line2));

  lcd.setCursor(0, 2);
  lcd.print(lcdText(line3));

  lcd.setCursor(0, 3);
  lcd.print(lcdText(line4));
}

// ============================================================
// Web Server Helper Functions
// ============================================================

String loginPage(const String &error = "") {
  String html = String(LOGIN_HTML);
  html.replace("{error}", error);
  return html;
}

String dashboardPage() {
  String html = String(DASHBOARD_HTML);
  html.replace("{ip}", ipAddress);
  html.replace("{alert}", currentAlert);
  return html;
}

bool isAuthenticated() {
  String cookie = server.header("Cookie");
  return cookie.indexOf(AUTH_COOKIE) >= 0;
}

void sendLoginRequiredOrPage() {
  if (server.uri() == "/status") {
    server.send(200, "text/plain", "LOGIN_REQUIRED");
  } else {
    server.send(200, "text/html", loginPage());
  }
}

bool requireAuthentication() {
  if (isAuthenticated()) {
    return true;
  }

  sendLoginRequiredOrPage();
  return false;
}

void setAlert(const String &message) {
  currentAlert = message;
  lcdShowAlert(currentAlert, ipAddress);
}

void sendDashboardOrLogin() {
  if (isAuthenticated()) {
    server.send(200, "text/html", dashboardPage());
  } else {
    server.send(200, "text/html", loginPage());
  }
}

void handleLogin() {
  String enteredPassword = server.arg("password");

  if (enteredPassword == LOGIN_PASSWORD) {
    server.sendHeader("Location", "/");
    server.sendHeader("Set-Cookie", "v2v_auth=1; Path=/");
    server.send(303, "text/plain", "");
  } else {
    server.send(200, "text/html", loginPage("Wrong password"));
  }
}

void handleLogout() {
  server.sendHeader("Location", "/");
  server.sendHeader("Set-Cookie", "v2v_auth=0; Path=/; Max-Age=0");
  server.send(303, "text/plain", "");
}

void handleStatus() {
  if (!requireAuthentication()) {
    return;
  }

  server.send(200, "text/plain", currentAlert);
}

void handleTraffic() {
  if (!requireAuthentication()) {
    return;
  }

  setAlert("Traffic Ahead");
  trafficBeep();
  server.send(200, "text/plain", "OK");
}

void handleSpeed() {
  if (!requireAuthentication()) {
    return;
  }

  setAlert("Speed Alert");
  speedBeep();
  server.send(200, "text/plain", "OK");
}

void handleAccident() {
  if (!requireAuthentication()) {
    return;
  }

  setAlert("Accident Ahead");
  accidentBeep();
  server.send(200, "text/plain", "OK");
}

void handleEmergency() {
  if (!requireAuthentication()) {
    return;
  }

  setAlert("Emergency Vehicle");
  emergencyBeep();
  server.send(200, "text/plain", "OK");
}

void handleHorn() {
  if (!requireAuthentication()) {
    return;
  }

  setAlert("Horn");
  horn();
  server.send(200, "text/plain", "OK");
}

void handleClear() {
  if (!requireAuthentication()) {
    return;
  }

  setAlert("No Alert");
  clearBeep();
  server.send(200, "text/plain", "OK");
}

// ============================================================
// Arduino Setup
// ============================================================

void setup() {
  Serial.begin(115200);
  delay(200);

  pinMode(BUZZER_PIN, OUTPUT);
  buzzerOff();

  Wire.begin(SDA_PIN, SCL_PIN);
  Wire.setClock(400000);

  lcd.begin();
  lcd.backlight();

  WiFi.mode(WIFI_AP);
  WiFi.softAP(SSID, PASSWORD);

  ipAddress = WiFi.softAPIP().toString();
  Serial.print("Open browser at http://");
  Serial.println(ipAddress);

  lcdStartup(ipAddress);

  const char *headerKeys[] = {"Cookie"};
  server.collectHeaders(headerKeys, 1);

  server.on("/", HTTP_GET, sendDashboardOrLogin);
  server.on("/login", HTTP_GET, handleLogin);
  server.on("/logout", HTTP_GET, handleLogout);
  server.on("/status", HTTP_GET, handleStatus);
  server.on("/traffic", HTTP_GET, handleTraffic);
  server.on("/speed", HTTP_GET, handleSpeed);
  server.on("/accident", HTTP_GET, handleAccident);
  server.on("/emergency", HTTP_GET, handleEmergency);
  server.on("/horn", HTTP_GET, handleHorn);
  server.on("/clear", HTTP_GET, handleClear);
  server.onNotFound(sendDashboardOrLogin);

  server.begin();
  Serial.println("Web server listening on port 80");
}

// ============================================================
// Arduino Main Loop
// ============================================================

void loop() {
  server.handleClient();
}
