const int buttonPin = 2;   // Pin donde está conectado el botón
const int ledPin = 13;     // Pin del LED

void setup() {
  pinMode(ledPin, OUTPUT);        // LED como salida
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  int buttonState = digitalRead(buttonPin); // Leemos el botón

  if (buttonState == LOW) {
    // Botón presionado
    digitalWrite(ledPin, HIGH);  //acá es que el botón roto me afectaba, dejaba pasar siempre HIGH
  } else {
    // Botón suelto
    digitalWrite(ledPin, LOW);   
  }
}
