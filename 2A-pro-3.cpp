#include<bits/stdc++.h>
using namespace std;
class SmartDevice {
protected:
    string deviceName;
public:
    SmartDevice() {
        deviceName = " Smart Device";
    }

    void setDeviceName( string deviceName) {
        this->deviceName = deviceName;
    }

    string getDeviceName(){
        return deviceName;
    }
    virtual void turnOn(){
        cout << "[" << deviceName << "] Turning on smart device." << endl;
    }
};

class SmartLight : public SmartDevice {
private:
    int brightness;

public:
    SmartLight() {
        brightness = 80;
    }
    void setBrightness(int brightness) {
        this->brightness = brightness;
    }

    int getBrightness() {
        return brightness;
    }

    void turnOn()  override {
        cout << "[" << getDeviceName() << "] Turning on  light  "
             << getBrightness() << "% brightness." << endl;
    }
};

class SmartFan : public SmartDevice {
private:
    int speedLevel;

public:
    SmartFan() {
        speedLevel = 3;
    }
    void setSpeedLevel(int speedLevel) {
        this->speedLevel = speedLevel;
    }
    int getSpeedLevel(){
        return speedLevel;
    }

    void turnOn() override {
        cout << "[" << getDeviceName() << "] Starting fan at speed level "
             << getSpeedLevel() << "." << endl;
    }
};

int main() {
    SmartDevice* devicePtr;
    SmartLight* livingRoomLight = new SmartLight();
    livingRoomLight->setDeviceName("Living Room Smart Light");
    livingRoomLight->setBrightness(75);

    SmartFan* bedroomFan = new SmartFan();
    bedroomFan->setDeviceName("Bedroom Smart Fan");
    devicePtr = livingRoomLight;
    devicePtr->turnOn();
    devicePtr = bedroomFan;
    devicePtr->turnOn();
    delete livingRoomLight;
    delete bedroomFan;
  return 0;
}
