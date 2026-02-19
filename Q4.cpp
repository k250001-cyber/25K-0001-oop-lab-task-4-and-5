#include<iostream>
#include<string>
using namespace std;

class Engine {
public:
    int horsepower;
};

class Car {
public:
    string model;
    Engine engine;
};

int main() {
    Car car;
    car.model = "Toyota Supra";
    car.engine.horsepower = 340;

    cout << "Model: " << car.model << endl;
    cout << "Horsepower: " << car.engine.horsepower << endl;
    return 0;
}
