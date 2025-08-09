#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void startEngine() = 0; // pure virtual function
    void stopEngine() {
        cout << "Engine stopped" << endl;
    }
};

class Car : public Vehicle {
public:
    void startEngine() override {
        cout << "Car engine started with a key" << endl;
    }
};

class ElectricCar : public Vehicle {
public:
    void startEngine() override {
        cout << "Electric car started silently" << endl;
    }
};

int main() {
    Vehicle* v1 = new Car();
    Vehicle* v2 = new ElectricCar();

    v1->startEngine();
    v1->stopEngine();

    v2->startEngine();
    v2->stopEngine();

    delete v1;
    delete v2;
    return 0;
}
