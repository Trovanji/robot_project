#include <iostream>
#include <vector>
#include "path_planning.h"
#include "sensors.h"

class Robot {
public:
    std::string name;
    std::pair<int,int> position;
    std::vector<std::pair<int,int>> path;

    Robot(std::string n) : name(n), position({0,0}) {}

    void move(std::pair<int,int> next_position){
        std::cout << "Moving from (" << position.first << "," << position.second << ") to ("
                  << next_position.first << "," << next_position.second << ")" << std::endl;
        position = next_position;
    }

    void navigate(std::pair<int,int> goal){
        path = plan_path(position, goal);
        for(auto &point : path){
            move(point);
            auto sensor_data = read_sensors();
            std::cout << "Sensor readings - Ultrasonic: " << sensor_data[0]
                      << " Infrared: " << sensor_data[1] << " Temp: " << sensor_data[2] << std::endl;
        }
    }
};

int main() {
    Robot r("Robo1");
    r.navigate({5,5});
    return 0;
}