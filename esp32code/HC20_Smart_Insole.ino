
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// OLED Configuration
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// FSR Sensor Pins
const int fsrPins[4] = {
  34, 35, 32, 33
};

// Foot Pressure Zones
const char* footZones[4] = {
  "Heel",
  "Midfoot",
  "Front Left",
  "Front Right"
};

// Vibration Motor Pin
const int motorPin = 25;

// Pressure Detection Settings
const int threshold = 1800;
const unsigned long alertDuration = 3000;

// Sensor Readings
int sensorValues[4];

unsigned long highPressureStart[4] = {
  0, 0, 0, 0
};

bool alertActive[4] = {
  false, false, false, false
};

void setup() {

  Serial.begin(115200);

  // Initialize FSR Sensors
  for (int i = 0; i < 4; i++) {
    pinMode(fsrPins[i], INPUT);
  }

  // Initialize Vibration Motor
  pinMode(motorPin, OUTPUT);
  digitalWrite(motorPin, LOW);

  // Initialize OLED Display
  Wire.begin(21, 22);

  if (!display.begin(
        SSD1306_SWITCHCAPVCC, 0x3C)) {

    Serial.println("OLED initialization failed!");
    while (true);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(10, 20);
  display.println("HC20 SYSTEM");
  display.setCursor(10, 35);
  display.println("Initializing...");

  display.display();

  delay(2000);
}

void loop() {

  bool highPressureDetected = false;

  // Read All Four FSR Sensors
  for (int i = 0; i < 4; i++) {

    sensorValues[i] = analogRead(fsrPins[i]);

    // Check Pressure Threshold
    if (sensorValues[i] > threshold) {

      if (highPressureStart[i] == 0) {
        highPressureStart[i] = millis();
      }

      // Detect Sustained High Pressure
      if (millis() - highPressureStart[i]
          >= alertDuration) {

        alertActive[i] = true;
        highPressureDetected = true;
      }

    } else {

      highPressureStart[i] = 0;
      alertActive[i] = false;
    }
  }

  // Activate Vibration Alert
  digitalWrite(
    motorPin,
    highPressureDetected ? HIGH : LOW
  );

  // Serial Monitor Output
  Serial.println("-----------------------");

  for (int i = 0; i < 4; i++) {

    Serial.print(footZones[i]);
    Serial.print(": ");

    Serial.print(sensorValues[i]);

    Serial.print(" | ");

    Serial.println(
      alertActive[i] ? "HIGH PRESSURE" : "NORMAL"
    );
  }

  // Update OLED Display
  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(0, 0);

  display.println("HC20 FOOT MONITOR");
  display.println("----------------");

  for (int i = 0; i < 4; i++) {

    display.print(footZones[i]);
    display.print(": ");
    display.println(sensorValues[i]);
  }

  display.println("----------------");

  display.setCursor(0, 55);

  if (highPressureDetected) {
    display.println("ALERT: HIGH PRESSURE!");
  } else {
    display.println("Status: Monitoring");
  }

  display.display();

  delay(200);
}
