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
        } else {
            cout << "Invalid speed! Speed must be positive." << endl;
        }
    }

    double getSpeed() {
        return speed;
    }
};


class Car : public Vehicle {
public:

    double calculateTime(double distance) {
        if(getSpeed() > 0) {
            return distance / getSpeed(); 
        } else {
            cout << "Speed not set!" << endl;
            return 0.0;
        }
    }
    
    void displayTimeForDistance(double distance) {
        double time = calculateTime(distance);
        cout << "Car Model: " << getModel() << endl;
        cout << "Speed: " << getSpeed() << " km/h" << endl;
        cout << "Distance: " << distance << " km" << endl;
        cout << "Time taken: " << time << " hours" << endl;
        cout << "------------------------" << endl;
    }
};

class Bike : public Vehicle {
public:

    double calculateTime(double distance) {
        if(getSpeed() > 0) {
            return distance / getSpeed(); 
        } else {
            cout << "Speed not set!" << endl;
            return 0.0;
        }
    }
    
    void displayTimeForDistance(double distance) {
        double time = calculateTime(distance);
        cout << "Bike Model: " << getModel() << endl;
        cout << "Speed: " << getSpeed() << " km/h" << endl;
        cout << "Distance: " << distance << " km" << endl;
        cout << "Time taken: " << time << " hours" << endl;
        cout << "------------------------" << endl;
    }
};

int main() {
    cout << "=== Vehicle Time Calculation System ===" << endl << endl;
    

    Car myCar;
    myCar.setModel("Toyota Camry");
    myCar.setSpeed(120.0);
    
    Bike myBike;
    myBike.setModel("Yamaha R15");
    myBike.setSpeed(80.0);
    
    double distance = 240.0; 
    
    cout << "Calculating time for " << distance << " km journey:\n" << endl;
    
    cout << "CAR:" << endl;
    myCar.displayTimeForDistance(distance);
    cout << endl;
    
    cout << "BIKE:" << endl;
    myBike.displayTimeForDistance(distance);
    cout << endl;
    
    cout << "Additional calculations:" << endl << endl;
    
    cout << "CAR - Short trip (60 km):" << endl;
    myCar.displayTimeForDistance(60.0);
    cout << endl;
    
    cout << "BIKE - Long trip (400 km):" << endl;
    myBike.displayTimeForDistance(400.0);
    cin.get();
    
    return 0;
}