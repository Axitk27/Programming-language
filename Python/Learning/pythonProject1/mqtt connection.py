import paho.mqtt.publish as publish
import time

# Define MQTT broker details
mqtt_broker = "localhost"  # You can change this to your MQTT broker's address
mqtt_port = 1883  # Default MQTT port

# Define the topic and value to be published
mqtt_topic = "IoT/sensor/internal_temperature/state"
mqtt_payload = 0
while True:
    publish.single(mqtt_topic, payload=mqtt_payload, hostname=mqtt_broker, port=mqtt_port)
    mqtt_payload += 1
    print(f"Published '{mqtt_payload}' to topic '{mqtt_topic}' on {mqtt_broker}:{mqtt_port}")
    time.sleep(5)
