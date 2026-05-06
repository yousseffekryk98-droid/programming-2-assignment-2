#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string brand;
    int speed;

public:
    Vehicle(string b, int s) {
        brand = b;
        speed = s;
    }

    virtual void display() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

class Car : public Vehicle {
private:
    int numberOfDoors;
    string color;

public:
    Car(string b, int s, int doors, string col) : Vehicle(b, s) {
        numberOfDoors = doors;
        color = col;
    }

    void display() override {
        cout << "Car Information:" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Color: " << color << endl;
    }
};

class Bike : public Vehicle {
private:
    bool hasGear;

public:
    Bike(string b, int s, bool gear) : Vehicle(b, s) {
        hasGear = gear;
    }

    void display() override {
        cout << "Bike Information:" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
        cout << "Has Gear: " << (hasGear ? "Yes" : "No") << endl;
    }
};

int main() {
    cout << "=================================================" << endl;
    cout << "Question 6: Vehicle, Car, Bike Hierarchy" << endl;
    cout << "=================================================" << endl;
    
    Car myCar("Toyota", 180, 4, "Red");
    Bike myBike("Yamaha", 120, true);
    
    cout << "\n";
    myCar.display();
    
    cout << "\n";
    myBike.display();
    
    cout << "\n=================================================" << endl;
    cout << "Question 6 Completed Successfully!" << endl;
    cout << "=================================================" << endl;
    
    return 0;
}