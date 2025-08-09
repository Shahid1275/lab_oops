#include <iostream>
using namespace std;

class Vehicle {
public:
    string brand;

    Vehicle(string b) : brand(b) {}

    void honk() {
        cout << brand << " goes Beep Beep!" << endl;
    }
};

class Car : public Vehicle {
public:
    Car(string b) : Vehicle(b) {}

    void drive() {
        cout << brand << " car is driving" << endl;
    }
};

int main() {
    Car myCar("Toyota");
    myCar.honk(); // from Vehicle
    myCar.drive(); // from Car
    return 0;
}
