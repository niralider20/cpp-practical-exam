#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
    string model;
    double speed;
    
public:
    Vehicle() {
        model = "";
        speed = 0.0;
    }
    
    void setModel(string m) {
        model = m;
    }
    
    string getModel() {
        return model;
    }
    
    void setSpeed(double s) {
        if(s > 0) {
            speed = s;
        }
    }
    
    double getSpeed() {
        return speed;
    }

    virtual void displayDetails() {
        cout << "Vehicle Model: " << model << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    int numberOfDoors;
    string fuelType;
    
public:
    Car() {
        numberOfDoors = 4;
        fuelType = "Petrol";
    }
    
    void setNumberOfDoors(int doors) {
        numberOfDoors = doors;
    }
    
    void setFuelType(string fuel) {
        fuelType = fuel;
    }

    void displayDetails() override {
        cout << "=== CAR DETAILS ===" << endl;
        cout << "Model: " << getModel() << endl;
        cout << "Speed: " << getSpeed() << " km/h" << endl;
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Type: Four-wheeler vehicle" << endl;
        cout << "-------------------" << endl;
    }
    
    double calculateTime(double distance) {
        return distance / getSpeed();
    }
};

class Bike : public Vehicle {
private:
    string bikeType;
    bool hasGear;
    
public:
    Bike() {
        bikeType = "Sport";
        hasGear = true;
    }
    
    void setBikeType(string type) {
        bikeType = type;
    }
    
    void setHasGear(bool gear) {
        hasGear = gear;
    }

    void displayDetails() override {
        cout << "=== BIKE DETAILS ===" << endl;
        cout << "Model: " << getModel() << endl;
        cout << "Speed: " << getSpeed() << " km/h" << endl;
        cout << "Bike Type: " << bikeType << endl;
        cout << "Has Gear: " << (hasGear ? "Yes" : "No") << endl;
        cout << "Type: Two-wheeler vehicle" << endl;
        cout << "--------------------" << endl;
    }
    
    double calculateTime(double distance) {
        return distance / getSpeed();
    }
};

int main() {
    cout << "=== Vehicle Polymorphism Demonstration ===" << endl << endl;

    Car car1, car2;
    car1.setModel("Honda Civic");
    car1.setSpeed(140.0);
    car1.setNumberOfDoors(4);
    car1.setFuelType("Petrol");
    
    car2.setModel("Tesla Model 3");
    car2.setSpeed(200.0);
    car2.setNumberOfDoors(4);
    car2.setFuelType("Electric");

    Bike bike1, bike2;
    bike1.setModel("Harley Davidson");
    bike1.setSpeed(160.0);
    bike1.setBikeType("Cruiser");
    bike1.setHasGear(true);
    
    bike2.setModel("Honda Activa");
    bike2.setSpeed(60.0);
    bike2.setBikeType("Scooter");
    bike2.setHasGear(false);

    const int SIZE = 4;
    Vehicle* vehicles[SIZE];

    vehicles[0] = &car1;
    vehicles[1] = &bike1;
    vehicles[2] = &car2;
    vehicles[3] = &bike2;

    cout << "Displaying details of all vehicles using polymorphism:\n" << endl;
    
    for(int i = 0; i < SIZE; i++) {
        cout << "Vehicle " << (i + 1) << ":" << endl;
        vehicles[i]->displayDetails();
        cout << endl;
    }
    
    cout << "=== Polymorphism Successfully Demonstrated ===" << endl;
    cout << "The same function call (displayDetails()) produces" << endl;
    cout << "different outputs based on the actual object type!" << endl;
    
    return 0;
}