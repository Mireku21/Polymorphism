#include <iostream>
using namespace std;

class Vehicle
{
public:
    void showType()
    {
        cout << "Vehicle is used for transportation." << endl;
    }
};

class Car : public Vehicle
{
public:
    void showType()
    {
        cout << "Car is a four-wheeler vehicle." << endl;
    }
};

class Bike : public Vehicle
{
public:
    void showType()
    {
        cout << "Bike is a two-wheeler vehicle." << endl;
    }
};

int main()
{
    Car car;
    Bike bike;

    car.showType();
    bike.showType();

    Vehicle* vehicle_pointer;
    vehicle_pointer = &car;
    vehicle_pointer->showType();

    return 0;
}
