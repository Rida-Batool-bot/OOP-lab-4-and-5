#include <iostream>
using namespace std;

class Car {
private:
    int speed;

public:
    Car() : speed(0) {}

    void setSpeed(int s) {
        speed = s;
    }


    void showSpeed() const {
        cout << "Current speed: " << speed << " km/h" << endl;
    }
};

int main() {
    int a;
    Car myCar;
cout << "Enter car speed"<< endl;
cin >> a;
    myCar.setSpeed(a);
    myCar.showSpeed();



    return 0;
}