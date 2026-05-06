const int sensors[6] = {2, 3, 4, 5, 6, 7}; // array for sensors
int lastState[6] = {HIGH, HIGH, HIGH, HIGH, HIGH, HIGH}; //stores the previous state of each sensor

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 6; i++) { // loops and checks all 6 sensors one by one
    pinMode(sensors[i], INPUT_PULLUP); //sets each sensor pin as an input
  }
}

void loop() {
  for (int i = 0; i < 6; i++) { // loops and checks all 6 sensors one by one
    int current = digitalRead(sensors[i]); //checks if sensor is being pressed.

    if (current == LOW && lastState[i] == HIGH) { //checks if the sensor was just pressed
      Serial.println(i);   // sends the sensor number to p5
    }

    lastState[i] = current; // current sensor state to compare to the next loop
  }
}