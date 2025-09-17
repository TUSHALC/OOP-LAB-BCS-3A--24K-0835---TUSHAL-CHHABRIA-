#include<iostream>
using namespace std;
class Vehicle {
public:
    string make;
    string model;
    void displayInfo() {
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
    }
};
class Car : public Vehicle {
public:
    string engineType;

    void displayInfo() {
        Vehicle::displayInfo();   // call base class method
        cout << "Engine Type: " << engineType << endl;
    }
};
int main() {
    Car c1;
    cout << "Enter car make: ";
    getline(cin, c1.make);
    cout << "Enter car model: ";
    getline(cin, c1.model);
    cout << "Enter engine type: ";
    getline(cin, c1.engineType);
    cout << "\nCar Details:" << endl;
    c1.displayInfo();
}

