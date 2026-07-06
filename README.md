<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>Vehicle-to-Vehicle (V2V) Communication</title>

<link href="https://fonts.googleapis.com/css2?family=Poppins:wght@300;400;600;700&display=swap" rel="stylesheet">

<style>

*{
margin:0;
padding:0;
box-sizing:border-box;
font-family:'Poppins',sans-serif;
}

body{
background:#081424;
color:#ffffff;
line-height:1.8;
}

header{
background:linear-gradient(135deg,#0b4f91,#00c6ff);
padding:70px 20px;
text-align:center;
}

header h1{
font-size:48px;
}

header p{
font-size:20px;
margin-top:10px;
}

.container{
max-width:1200px;
margin:auto;
padding:40px 20px;
}

.card{
background:#10233d;
padding:30px;
margin-bottom:30px;
border-radius:15px;
box-shadow:0 0 20px rgba(0,255,255,.1);
}

h2{
color:#39d8ff;
margin-bottom:20px;
border-bottom:2px solid #39d8ff;
padding-bottom:10px;
}

ul{
padding-left:25px;
}

li{
margin:10px 0;
}

table{
width:100%;
border-collapse:collapse;
margin-top:20px;
}

table th,
table td{
border:1px solid #3c5b7f;
padding:15px;
}

table th{
background:#0f4f86;
}

pre{
background:#06111f;
padding:20px;
overflow:auto;
border-radius:10px;
}

.footer{
text-align:center;
padding:30px;
background:#06111f;
margin-top:40px;
}

.badge{
display:inline-block;
padding:10px 18px;
background:#00bcd4;
color:white;
border-radius:30px;
margin:5px;
font-weight:bold;
}

.author{
font-size:20px;
font-weight:bold;
}

img{
width:100%;
border-radius:15px;
margin-top:20px;
}

</style>

</head>

<body>

<header>

<h1>🚗 Vehicle-to-Vehicle (V2V) Communication System</h1>

<p>Connect • Alert • Protect</p>

</header>

<div class="container">

<div class="card">

<h2>📖 Overview</h2>

<p>

The <b>Vehicle-to-Vehicle (V2V) Communication System</b> is an Embedded Systems and IoT project developed using the <b>ESP32 microcontroller</b>. The system enables two vehicles to exchange emergency information wirelessly over Wi-Fi, allowing drivers to receive real-time alerts related to traffic, speed, accidents, and emergencies.

</p>

<p>

The ESP32 acts as both a <b>Wi-Fi Access Point</b> and <b>Web Server</b>, allowing one mobile device to send alerts while another receives them instantly. The connected 20×4 I2C LCD displays the alert while a buzzer provides an audible warning.

</p>

</div>

<div class="card">

<h2>✨ Features</h2>

<ul>

<li>📡 Real-time Vehicle Communication</li>

<li>🚦 Traffic Alert</li>

<li>🚗 Speed Alert</li>

<li>🚨 Accident Alert</li>

<li>🆘 Emergency Alert</li>

<li>📱 Mobile Web Dashboard</li>

<li>🔊 Buzzer Notification</li>

<li>🖥️ 20×4 LCD Display</li>

<li>⚡ ESP32 Wi-Fi Access Point</li>

<li>🔄 AJAX Live Updates</li>

</ul>

</div>

<div class="card">

<h2>🎯 Objectives</h2>

<ul>

<li>Enable vehicles to communicate in real time.</li>

<li>Provide instant emergency alerts.</li>

<li>Improve road safety.</li>

<li>Reduce accident response time.</li>

<li>Develop a low-cost V2V communication prototype.</li>

</ul>

</div>

<div class="card">

<h2>🏗️ System Architecture</h2>

<pre>

Mobile 1 (Sender)

        │

        ▼

ESP32 (Access Point + Web Server)

     │               │

     ▼               ▼

20×4 LCD         Buzzer

     │

     ▼

Mobile 2 (Receiver)

</pre>

</div>

<div class="card">

<h2>⚙️ Working Principle</h2>

<ol>

<li>Mobile 1 connects to ESP32 Wi-Fi.</li>

<li>User sends an alert from the web dashboard.</li>

<li>ESP32 processes the request.</li>

<li>The alert is stored and updated.</li>

<li>LCD displays the alert.</li>

<li>Buzzer sounds the warning.</li>

<li>Mobile 2 receives the alert instantly.</li>

</ol>

</div>

<div class="card">

<h2>🛠 Hardware Components</h2>

<table>

<tr>

<th>Component</th>

<th>Description</th>

</tr>

<tr>

<td>ESP32 Dev Board</td>

<td>Wi-Fi Microcontroller</td>

</tr>

<tr>

<td>20×4 I2C LCD</td>

<td>Display Alerts</td>

</tr>

<tr>

<td>Buzzer</td>

<td>Audio Notification</td>

</tr>

<tr>

<td>Jumper Wires</td>

<td>Connections</td>

</tr>

<tr>

<td>12V Adapter</td>

<td>Power Supply</td>

</tr>

</table>

</div>

<div class="card">

<h2>💻 Software Components</h2>

<ul>

<li>MicroPython</li>

<li>Thonny IDE</li>

<li>HTML</li>

<li>CSS</li>

<li>JavaScript</li>

<li>AJAX</li>

<li>Socket Programming</li>

<li>ESP32 Wi-Fi Libraries</li>

</ul>

</div>

<div class="card">

<h2>🚀 Applications</h2>

<ul>

<li>Traffic Management</li>

<li>Smart Transportation</li>

<li>Accident Prevention</li>

<li>Emergency Response</li>

<li>Connected Vehicles</li>

</ul>

</div>

<div class="card">

<h2>🔮 Future Scope</h2>

<ul>

<li>GPS Integration</li>

<li>LoRa Communication</li>

<li>5G Connectivity</li>

<li>Cloud Database</li>

<li>AI-based Accident Detection</li>

<li>Autonomous Vehicles</li>

<li>Mobile Application</li>

<li>Vehicle Tracking</li>

</ul>

</div>

<div class="card">

<h2>🎓 Technologies Used</h2>

<span class="badge">ESP32</span>

<span class="badge">MicroPython</span>

<span class="badge">HTML</span>

<span class="badge">CSS</span>

<span class="badge">JavaScript</span>

<span class="badge">AJAX</span>

<span class="badge">Socket Programming</span>

<span class="badge">IoT</span>

</div>

<div class="card">

<h2>👨‍💻 Author</h2>

<p class="author">

Devansh Upadhyay

</p>

<p>

Diploma in Electronics Engineering

<br>

Government Polytechnic Unnao

</p>

</div>

<div class="card">

<h2>📜 License</h2>

<p>

This project is developed for educational and research purposes.

</p>

<p><b>MIT License</b></p>

</div>

</div>

<div class="footer">

⭐ Star &nbsp;&nbsp; 🍴 Fork &nbsp;&nbsp; 👀 Watch

</div>

</body>
</html>
