const int buttonPin = 2;   // Pin donde está conectado el botón
const int ledPin = 13;     // Pin del LED

void setup() {
  pinMode(ledPin, OUTPUT);        // LED como salida
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int buttonState = digitalRead(buttonPin); // Leemos el botón
 Serial.println(buttonState);
  if (buttonState == LOW) {
    
    // Botón presionado
    digitalWrite(ledPin, HIGH);  
  } else {
 
    // Botón suelto
    digitalWrite(ledPin, LOW);   
  }
}
