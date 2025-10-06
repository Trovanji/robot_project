from sensors import read_sensors
from path_planning import plan_path

class Robot:
    def __init__(self, name):
        self.name = name
        self.position = [0, 0]
        self.path = []

    def move(self, next_position):
        print(f"Moving from {self.position} to {next_position}")
        self.position = next_position

    def navigate(self, goal):
        self.path = plan_path(self.position, goal)
        for point in self.path:
            self.move(point)
            sensor_data = read_sensors()
            print(f"Sensor readings: {sensor_data}")

if __name__ == "__main__":
    r = Robot("Robo1")
    r.navigate([5, 5])