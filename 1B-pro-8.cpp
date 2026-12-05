#include <bits/stdc++.h>
using namespace std;
class Vehicle {
protected:
    string vehicleType;
public:
    Vehicle() {
        vehicleType = "General Vehicle";
    }
    void setVehicleType(string vehicleType) {
        this->vehicleType = vehicleType;
    }
    string getVehicleType(){
        return vehicleType;
    }
    void displayVehicleInfo(){
        cout << "Vehicle Type: " << vehicleType << endl;
    }
};
class Car : public Vehicle {
private:
    string brand;
    int doors;
public:
    Car() {
        brand = "";
        doors = 0;
    }
    void setCarDetails(string vehicleType, string brand, int doors) {
        setVehicleType(vehicleType);
        this->brand = brand;
        this->doors = doors;
    }
    void carInfo() {
        cout << "Brand   : " << brand << endl;
        cout << "Number of Doors  : " << doors << endl;
    }
};
class Bus : public Vehicle {
private:
    string routeNumber;
    int passengerCapacity;

public:
    Bus() {
        routeNumber = "";
        passengerCapacity = 0;
    }
    void setBusDetails(string vehicleType,string routeNumber, int passengerCapacity) {
        setVehicleType(vehicleType);
        this->routeNumber = routeNumber;
        this->passengerCapacity = passengerCapacity;
    }
    void busInfo() {
        cout << "Route Number: " << routeNumber << endl;
        cout << "Passenger Capacity : " << passengerCapacity << endl;
    }
};
int main() {
    Car carObj;
    Bus busObj;
    carObj.setCarDetails("Sedan", "Toyota", 4);
    busObj.setBusDetails("City Bus", "Route-10A", 42);
    carObj.displayVehicleInfo();
    carObj.carInfo();

    cout << endl;
    busObj.displayVehicleInfo();
    busObj.busInfo();
    return 0;
}
