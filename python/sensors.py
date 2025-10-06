import random

def read_sensors():
    sensor_data = {
        "ultrasonic": random.randint(1, 100),
        "infrared": random.randint(0, 1),
        "temperature": random.randint(20, 30)
    }
    return sensor_data