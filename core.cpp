#include <iostream>
#include <cstring> // for strcpy
using namespace std;

/* ---------------- 1. Interface (Abstract Class with only pure virtual methods) ---------------- */
class IVehicle { // Interface in C++ is just an abstract class with all pure virtual functions
public:
    virtual void startEngine() = 0;
    virtual void stopEngine() = 0;
    virtual ~IVehicle() {}
};

/* ---------------- 2. Abstract Class ---------------- */
class Vehicle : public IVehicle {
protected: // Protected: accessible by derived classes, not outside
    string brand;
    int speed;

public:
    Vehicle(string b) : brand(b), speed(0) {}

    // Pure virtual method from interface
    virtual void startEngine() override = 0;

    // Concrete method
    void stopEngine() override {
        cout << brand << " engine stopped" << endl;
    }

    void accelerate(int amount) {
        speed += amount;
        cout << brand << " speed is now " << speed << " km/h" << endl;
    }

    virtual ~Vehicle() {}
};

/* ---------------- 3. Encapsulation ---------------- */
class Engine {
private: // Encapsulation: hide details
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {}
    int getHP() { return horsepower; }
};

/* ---------------- 4. Aggregation ---------------- */
// Car HAS-A Engine (aggregation)
class Car : public Vehicle {
private:
    Engine* engine; // pointer to engine object

public:
    Car(string b, Engine* e) : Vehicle(b), engine(e) {}

    void startEngine() override { // Overriding method
        cout << brand << " car engine with " << engine->getHP() << " HP started" << endl;
    }
};

/* ---------------- 5. Overloading ---------------- */
class MathUtils {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; } // Function overloading
};

/* ---------------- 6. Shallow Copy vs Deep Copy ---------------- */
class Person {
private:
    char* name;

public:
    // Constructor
    Person(const char* n) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }

    // Shallow copy constructor (default) would just copy the pointer
    // Deep copy constructor
    Person(const Person& other) {
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
    }

    void setName(const char* n) { strcpy(name, n); }
    void display() { cout << "Name: " << name << endl; }

    ~Person() { delete[] name; }
};

int main() {
    /* ---------------- Pointers ---------------- */
    Car* myCar; // pointer to Car
    Engine e1(200);
    myCar = new Car("Toyota", &e1); // Aggregation (Car HAS-A Engine)

    myCar->startEngine();
    myCar->accelerate(50);
    myCar->stopEngine();

    delete myCar; // cleanup

    /* ---------------- Overloading ---------------- */
    MathUtils m;
    cout << "Add ints: " << m.add(5, 3) << endl;
    cout << "Add doubles: " << m.add(2.5, 3.7) << endl;

    /* ---------------- Overriding ---------------- */
    Vehicle* v = new Car("Honda", &e1); // Polymorphism
    v->startEngine();
    delete v;

    /* ---------------- Shallow vs Deep Copy ---------------- */
    Person p1("John");
    Person p2 = p1; // deep copy
    p2.setName("Mike");

    p1.display(); // still "John"
    p2.display(); // "Mike"

    return 0;
}
