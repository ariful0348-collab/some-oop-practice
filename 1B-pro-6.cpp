#include <bits/stdc++.h>
using namespace std;
class LandVehicle {
public:
    void landInfo() {
        cout << "Land capability   : Travels on roads." << endl;
    }
};
class WaterVehicle {
public:
    void waterInfo(){
        cout << "Water capability  : Floats and propels across lakes." << endl;
    }
};
class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void displayVehicleType() {
        cout << "Vehicle type  : Amphibious Vehicle (Land + Water)" << endl;
    }
};
int main() {
    AmphibiousVehicle av;
    av.displayVehicleType();
    av.landInfo();
    av.waterInfo();
    return 0;
}
