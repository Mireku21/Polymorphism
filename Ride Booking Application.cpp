#include <iostream>
using namespace std;

class Ride {
public:
    virtual void bookRide() = 0;
};

class BikeRide : public Ride {
public:
    void bookRide() override {
        cout << "Bike ride booked successfully" << endl;
    }
};

class CarRide : public Ride {
public:
    void bookRide() override {
        cout << "Car ride booked successfully" << endl;
    }
};

int main() {
    Ride* ride_pointer;
    BikeRide bike;
    CarRide car;

    ride_pointer = &bike;
    ride_pointer->bookRide();

    ride_pointer = &car;
    ride_pointer->bookRide();

    return 0;
}
