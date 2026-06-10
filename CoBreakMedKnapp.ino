// LED-er
const int led1 = 2;
const int led2 = 3;
const int led3 = 4;
const int led4 = 5;

// Knapp
const int buttonPin = 12;

bool running = false;

void setup() {

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);

  pinMode(buttonPin, INPUT_PULLUP);

  Serial.begin(9600);
  Serial.println("Trykk på knappen for å starte.");
}

void loop() {

  // Venter på knappetrykk
  if (!running && digitalRead(buttonPin) == LOW) {

    running = true;

    Serial.println("Fokusperiode startet.");

    delay(300); // debounce

    // Fokusperiode (40 minutter)
    delay(2400000);

    Serial.println("Pause!");

    // LED-er blinker i 30 sekunder
    unsigned long ledStart = millis();

    while (millis() - ledStart < 30000) {

      digitalWrite(led1, HIGH);
      digitalWrite(led2, HIGH);
      digitalWrite(led3, HIGH);
      digitalWrite(led4, HIGH);

      delay(500);

      digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
      digitalWrite(led3, LOW);
      digitalWrite(led4, LOW);

      delay(500);
    }

    // Slå av alt
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);

    Serial.println("Ferdig. Trykk på knappen for å starte igjen.");

    running = false;
  }
}