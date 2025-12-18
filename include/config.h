#include <Arduino.h>

#ifndef CONFIG_H
#define CONFIG_H


// --- CONFIGURATION ---
extern const char currentVersion[]; 
extern const char apn[]; // Change to your APN
extern const char gprsUser[];
extern const char gprsPass[];

// Server Details (HTTP Port 5000)
extern const char server[];
extern const int  port;
extern const char pathVersion[];
extern const char pathFirmware[];

// ESP32 and SIM800l pins
#define MODEM_TX 26
#define MODEM_RX 27
#define MODEM_RST 14
#define MODEM_DTR 25
#define MODEM_RING 34

#define BUILTIN_LED 2

#endif