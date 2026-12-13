// Network settings. The node and the StudySphere desktop app (desktop/) meet on
// EMQX's public broker, so the real board only needs a WiFi with internet.
#pragma once

// An ESP32 on the StudySphere PCB (hardware/): real ADC volts, the LDR on 3V3
// and the MQ-135 output through a 10k/15k divider. Comment it out for Wokwi.
#ifndef WIRELAB_SIM
#define REAL_BOARD
#endif

// The simulator ignores these and uses the PC's network; the real board needs
// your WiFi.
#define WIFI_SSID "cu"
#define WIFI_PASS "12345678"

// Public: anyone who knows the topics below can read the room and send commands.
#define MQTT_HOST "broker.emqx.io"
#define MQTT_PORT 1883
#define MQTT_USER ""
#define MQTT_PASS ""

// Topics are TOPIC_ROOT/DEVICE_ID/...; the desktop app follows whichever
// DEVICE_ID it hears.
#define TOPIC_ROOT "studysphere"
#define DEVICE_ID "room-01"
