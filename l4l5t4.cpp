#include <iostream>
#include <string>
using namespace std;

class Engine {
private:
    int horsepower;
    // string model;
    // Engine engine; 

public:
    Engine(int hp = 0) : horsepower(hp) {}

    int getHorsepower() const {
        return horsepower;
    }
};

class Car {
private:
    string model;
    Engine engine; 

public:
    Car(const string& m, int hp) : model(m), engine(hp) {}

    void display() const {
        cout << "Car Model: " << model << endl;
        cout << "Engine Horsepower: " << engine.getHorsepower() << " hp" << endl;
    }
};

int main() {
    Car myCar("Mustang", 450);
    myCar.display();

    return 0;
}