#include <bits/stdc++.h>
using namespace std;

class Device {
protected:
    string deviceCode;

public:
    Device() {
        deviceCode = "DEV-000";
    }

    virtual void showDetails() {
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice : public Device {
protected:
    string alarmStatus;

public:
    SecurityDevice() {
        alarmStatus = "Armed";
    }
};

class EnvironmentalDevice : public Device {
protected:
    double targetTemp;

public:
    EnvironmentalDevice() {
        targetTemp = 24.0;
    }
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
private:
    string hubMode;

public:
    SmartHomeController() {
        hubMode = "Auto";
    }

    void setControllerData(string code, string alarm, double temp, string mode) {
        SecurityDevice::deviceCode = code;
        EnvironmentalDevice::deviceCode = code;
        alarmStatus = alarm;
        targetTemp = temp;
        hubMode = mode;
    }

    void showDetails() override {
        cout << "Security Path Code      : " << SecurityDevice::deviceCode << endl;
        cout << "Environmental Path Code : " << EnvironmentalDevice::deviceCode << endl;
        cout << "Alarm Status            : " << alarmStatus << endl;
        cout << "Target Temp             : " << targetTemp << " C" << endl;
        cout << "Hub Mode                : " << hubMode << endl;
    }
};

int main() {
    SmartHomeController controller;
    controller.setControllerData("SH-101", "Armed", 22.5, "Home");
    controller.showDetails();

    return 0;
}
