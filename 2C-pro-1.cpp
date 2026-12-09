#include <bits/stdc++.h>
using namespace std;
class Vehicle {
protected:
    string modelName;
    int days;

public:
    Vehicle() {
        modelName = "Vehicle";
        days = 1;
    }

    void setDetails( string modelName, int days) {
        this->modelName = modelName;
        this->days = days;
    }
    string getModelName() {
        return modelName;
    }

    int getDays(){
        return days;
    }

    virtual double calculateRent()  {
        return 0.0;
    }
};

class Car : public Vehicle {
private:
    double dailyRate;
    double insuranceFeePerDay;

public:
    Car() {
        dailyRate = 4500.0;
        insuranceFeePerDay = 500.0;
    }
    void setCarRates(double dailyRate, double insuranceFeePerDay) {
        this->dailyRate = dailyRate;
        this->insuranceFeePerDay = insuranceFeePerDay;
    }
    double calculateRent()override {
        return (dailyRate + insuranceFeePerDay) * days;
    }
};
class Motorcycle : public Vehicle {
private:
    double dailyRate;
    double helmetFee;
public:
    Motorcycle() {
        dailyRate = 1200.0;
        helmetFee = 200.0;
    }
void setMotorcycleRates(double dailyRate, double helmetFee) {
        this->dailyRate = dailyRate;
        this->helmetFee = helmetFee;
}
    double calculateRent()override {
        return (dailyRate * days) + helmetFee;
    }
};
int main() {
    Vehicle* vehiclePtr;
    Car* car1 = new Car();
    car1->setDetails("Toyota Corolla", 3);
    car1->setCarRates(4500.0, 500.0);

    Motorcycle* bike1 = new Motorcycle();
    bike1->setDetails("Yamaha FZ-S", 4);
    bike1->setMotorcycleRates(1200.0, 200.0);

    cout << "Vehicle Rental Cost Calculation " << endl;

    vehiclePtr = car1;
    cout << "Car (" << vehiclePtr->getModelName() << ") for " << vehiclePtr->getDays()
         << " days -> Rent: " << vehiclePtr->calculateRent() << endl;

    vehiclePtr = bike1;
    cout << "Motorcycle (" << vehiclePtr->getModelName() << ") for " << vehiclePtr->getDays()
         << " days -> Rent: " << vehiclePtr->calculateRent() << endl;

    delete car1;
    delete bike1;

    return 0;
}
