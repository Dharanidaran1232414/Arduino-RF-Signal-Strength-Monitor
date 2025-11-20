**Arduino-Based RF Signal Strength Monitoring System (NRF24L01)**



This project uses two Arduino Uno boards and NRF24L01 2.4GHz wireless modules to measure RF signal strength between a transmitter and receiver node.

The receiver reads the signal power level (RSSI approximation) and displays it on a 16x2 LCD display as Strong, Medium, or Weak.





**🚀 Project Overview**



**The system consists of:**



**📡 Transmitter**



Sends a simple RF data packet (“Hello”) continuously



Uses the NRF24L01 to broadcast data



**📶 Receiver**



Receives RF packets



Measures signal detection power using radio.testRPD()



**Displays:**



RSSI level (approx dBm)



Signal Strength: Strong / Weak



Shows “Data Received” when packet arrives



Uses a 16x2 LCD with I2C module



**🎯 Main Features**



Wireless communication using NRF24L01



Real-time RSSI (Signal Strength) monitoring



LCD display output with live updates



Simple data transmission \& reception



Working hardware prototype



**🔧 Components Used**

Transmitter Side



Arduino UNO



NRF24L01 module



Jumper wires



Breadboard



Receiver Side



Arduino UNO



NRF24L01 module



16x2 I2C LCD



Breadboard



Jumper wires



Capacitor (Optional for NRF stability)



**⚙️ How It Works**



The transmitter Arduino sends RF packets using NRF24L01.



The receiver Arduino listens for incoming packets.



When a packet is received:



Receiver displays data received on LCD



Then checks testRPD() to see if received power is > −64 dBm



**Based on this:**



-50 dBm (Strong Signal)



-80 dBm (Weak Signal)



The values are displayed on LCD continuously.



This setup simulates a basic RF signal analyzer using simple hardware.

