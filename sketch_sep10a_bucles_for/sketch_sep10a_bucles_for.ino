#include <Servo.h>

// Crear objeto Servo
Servo barrera;

// Declaracion de variables
#define TRIG 6
#define ECHO 7
int distancia;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  barrera.attach(9);
  barrera.write(0); // Servo en posición inicial
  delay(1000);
}

void loop() {
  distancia = medirdistancia();      // Llamar función
  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");
  
  if (distancia < 0 && distancia < 20) {
    abrirbarrera();
    retardo(3000);    // agregado ;
    cerrarbarrera();
  }

  // Ejemplo: mover barrera si objeto está a menos de 10 cm
  if (distancia < 10) {
    barrera.write(180); // abre la barrera
  } else {
    barrera.write(0);  // cierra la barrera
  }

  delay(500);
}

// -------- FUNCIÓN MEDIR DISTANCIA --------
int medirdistancia() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long tiempo = pulseIn(ECHO, HIGH);
  int distancia = tiempo * 0.034 / 2; // Fórmula en cm
  return distancia;
}

// Función abrir barrera 
void abrirbarrera()  {
  for (int angulo = 0; angulo <= 90; angulo++) {
    barrera.write(angulo);
    delay(20);
  }
}

// Función cerrar la barrera
void cerrarbarrera() {
  for (int angulo = 90; angulo >= 0; angulo--) {   // corregido ;
    barrera.write(angulo);
    delay(20);
  }  
}

// Función retardo
void retardo(int tiempoMS) {
  unsigned long inicio = millis();   
  while (millis() - inicio < tiempoMS) {
   
  }
}
