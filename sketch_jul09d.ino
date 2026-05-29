// Pin definitions for TCS3200 color sensor
#define S0 4
#define S1 5
#define S2 6
#define S3 7
#define sensorOut 8
// Buzzer pin
#define buzzerPin 9
// Variables to store color frequency values
int redFrequency = 0;
int greenFrequency = 0;
int blueFrequency = 0;
void setup() {
// Set sensor pins as output
pinMode(S0, OUTPUT);
pinMode(S1, OUTPUT);
pinMode(S2, OUTPUT);
pinMode(S3, OUTPUT);
// Set sensor output pin as input
pinMode(sensorOut, INPUT);
// Buzzer pin as output
pinMode(buzzerPin, OUTPUT);
// Set frequency scaling to 20% (for S0, S1)
digitalWrite(S0, HIGH);
digitalWrite(S1, LOW);
// Start serial communication
Serial.begin(9600);
}
void loop()
// Read red color
 digitalWrite(S2,LOW);
 digitalWrite(S3,LOW);
 redFrequency = pulseIn(sensorOut, LOW);
// Read green color
digitalWrite(S2, HIGH);
digitalWrite(S3, HIGH);
greenFrequency = pulseIn(sensorOut, LOW);
// Read blue color
digitalWrite(S2, LOW);
digitalWrite(S3, HIGH);
blueFrequency = pulseIn(sensorOut, LOW);
// Output the readings to the serial monitor (for debugging)
Serial.print("R: "); Serial.print(redFrequency);
Serial.print(" G: "); Serial.print(greenFrequency);
Serial.print(" B: "); Serial.println(blueFrequency);
// I have taken the thresholds randomly(you have adjust the values while
observing results in serial monitor )
if (redFrequency < 30 && greenFrequency > 50 && blueFrequency > 50) {
// Activate the alarm
digitalWrite(buzzerPin, HIGH);
Serial.println("Red color detected! Alarm ON.");
} else {
// Deactivate the alarm
digitalWrite(buzzerPin, LOW);
Serial.println("No red color. Alarm OFF.");
}
delay(500); // Delay for readability
}
