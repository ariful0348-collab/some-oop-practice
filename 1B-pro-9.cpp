#include <bits/stdc++.h>
using namespace std;
class Vehicle {
protected:
    string vehicleType;
public:
    void setVehicleType(string vehicleType) {
        this->vehicleType = vehicleType;
    }
    void vehicleInfo() {
        cout << "Vehicle Type : " << vehicleType << endl;
    }
};
class Fare {
protected:
    double baseFare;
public:
    void setBaseFare(double baseFare) {
        this->baseFare = baseFare;
    }
    void fareInfo() {
        cout << "Base Fare : " << baseFare << endl;
    }
};
class Car : public Vehicle {
private:
    string model;
    int seats;
public:
    void setCarDetails(string vehicleType, string model, int seats) {
        setVehicleType(vehicleType);
        this->model = model;
        this->seats = seats;
    }
    void carInfo(){
        cout << "Car Model : " << model << endl;
        cout << "Seats     : " << seats << endl;
    }
};
class Bus : public Vehicle, public Fare {
private:
    string routeName;
    int capacity;

public:
    void setBusDetails(string vehicleType, string routeName, int capacity, double baseFare) {
        setVehicleType(vehicleType);
        this->routeName = routeName;
        this->capacity = capacity;
        setBaseFare(baseFare);
    }
    void busInfo() {
        cout << "Route Name : " << routeName << endl;
        cout << "Capacity   : " << capacity << endl;
    }
};
int main() {
    Car car1;
    Bus bus1;
    car1.setCarDetails(" Car", "Honda Civic", 5);
    bus1.setBusDetails("City Bus", "Uttara - Motijheel", 40, 35.00);
    car1.vehicleInfo();
    car1.carInfo();
    bus1.vehicleInfo();
    bus1.busInfo();
    bus1.fareInfo();
    return 0;
}
