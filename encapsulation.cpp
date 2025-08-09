#include <iostream>
using namespace std;

class Car {
private:
    int speed; // private: can't access directly outside the class

public:
    Car() {
        speed = 0;
    }

    void accelerate(int amount) {
        speed += amount;
        cout << "Speed increased to " << speed << " km/h" << endl;
    }

    void brake(int amount) {
        speed -= amount;
        if (speed < 0) speed = 0;
        cout << "Speed decreased to " << speed << " km/h" << endl;
    }

    int getSpeed() {
        return speed;
    }
};

int main() {
    Car myCar;
    myCar.accelerate(20);
    cout << "Current speed: " << myCar.getSpeed() << " km/h" << endl;
    myCar.brake(5);
    return 0;
}
