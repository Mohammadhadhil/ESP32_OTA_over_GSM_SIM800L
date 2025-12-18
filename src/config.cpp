#include <Arduino.h>
#include "config.h"

// --- CONFIGURATION ---
const char currentVersion[] = "1.0.0"; 
const char apn[] = "internet"; // Change to your APN
const char gprsUser[] = "";
const char gprsPass[] = "";

// Server Details (HTTP Port 5000)
const char server[]   = "139.162.175.131";
const int  port       = 5000;
const char pathVersion[]  = "/api/version";
const char pathFirmware[] = "/api/firmware.bin";