#include<iostream>
#include<string>
using namespace std;
class Vehicle 
{
protected:
    string vehicleNumber;
    string companyName;
    Vehicle(string vNum, string cName) {
        vehicleNumber = vNum;
        companyName = cName;
    }
};
class Car : public Vehicle 
{
    public:
    string fuelType;
    double engineCapacity;
    Car(string vNum, string cName, string fType, double eCapacity) : Vehicle(vNum, cName) {
        fuelType = fType;
        engineCapacity = eCapacity;
    }

    void displayInfo() {
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Company Name: " << companyName << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Engine Capacity: " << engineCapacity << " cc" << endl;
    }

};

class Bike : public Vehicle 
{
    public:
    string fuelType;
    double engineCapacity;
    Bike(string vNum, string cName, string fType, double eCapacity) : Vehicle(vNum, cName) {
        fuelType = fType;
        engineCapacity = eCapacity;
    }

    void displayInfo() {
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Company Name: " << companyName << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Engine Capacity: " << engineCapacity << " cc" << endl;
    }
};

int main() {
    Car car("MH12AB1234", "Toyota", "Diesel", 1500);
    Bike bike("MH14CD5678", "David Putra", "Petrol", 1000);

    cout << "Car Information:\n";
    car.displayInfo();
    cout << endl;

    cout << "Bike Information:\n";
    bike.displayInfo();
    cout << endl;

    return 0;
}