//Declaración de variables
int PinLED = 13;
int Pulsador = 2;

void setup() {
  // Configuraciones 
  pinMode(PinLED, OUTPUT);
  pinMode(Pulsador, INPUT);
}

void loop() {
  // Ejecución cíclica
  int valor;
  valor = digitalRead(Pulsador);

  if (valor == HIGH) {
    digitalWrite(PinLED, HIGH);
  }
  else {
    digitalWrite(PinLED, LOW);
  }
}



  