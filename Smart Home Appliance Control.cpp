#include <iostream>
using namespace std;

class Appliance {
public:
    virtual void turnOn() = 0;
};

class Fan : public Appliance {
public:
    void turnOn() override {
        cout << "Fan starts rotating" << endl;
    }
};

class AirConditioner : public Appliance {
public:
    void turnOn() override {
        cout << "AirConditioner starts cooling" << endl;
    }
};

int main() {
    Fan fan;
    AirConditioner air_conditioner;

    fan.turnOn();
    air_conditioner.turnOn();

    return 0;
}
