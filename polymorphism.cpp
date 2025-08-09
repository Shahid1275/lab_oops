#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void move() { // virtual for runtime polymorphism
        cout << "Vehicle is moving" << endl;
    }
};

class Car : public Vehicle {
public:
    void move() override {
        cout << "Car is driving on the road" << endl;
    }
};

class Boat : public Vehicle {
public:
    void move() override {
        cout << "Boat is sailing on water" << endl;
    }
};

int main() {
    Vehicle* v1 = new Car();
    Vehicle* v2 = new Boat();

    v1->move(); // Car behavior
    v2->move(); // Boat behavior

    delete v1;
    delete v2;
    return 0;
}
