import serial
import requests
import time

# Configura tu puerto serial (en Windows COM3, en Linux /dev/ttyUSB0)
arduino = serial.Serial('COM3', 9600)

# Datos de ThingSpeak
URL = "https://api.thingspeak.com/update"
API_KEY = "VSS9QNDEDBX3V186"   # pega tu API KEY aquí

while True:
    try:
        data = arduino.readline().decode().strip()
        if data:
            temp, hum = data.split(",")
            print(f"Temperatura: {temp} °C  |  Humedad: {hum} %")

            # Enviar a ThingSpeak
            payload = {
                'api_key': API_KEY,
                'field1': temp,
                'field2': hum
            }
            response = requests.get(URL, params=payload)
            print("Respuesta ThingSpeak:", response.text)

        time.sleep(15)  # ThingSpeak mínimo acepta cada 15s
    except Exception as e:
        print("Error:", e)
