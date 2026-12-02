#include <iostream>
using namespace std;

class Vehicle {
private:
    int miles = 0;
    int gas = 100;
    int trips = 0;

public:
    bool drive(int distance) {
        if (distance <= 0 || distance > gas) {
            cout << "Not enough gas or invalid distance." << endl;
            return false;
        }

        miles += distance;
        gas -= distance;
        trips++;
        return true;
    }

    void showInfo() {
        cout << "Miles: " << miles << endl;
        cout << "Gas left: " << gas << endl;
        cout << "Trips: " << trips << endl;
    }
};

class DeliveryCar : public Vehicle {
private:
    int deliveries = 0;

public:
    void makeDelivery() {
        if (drive(10)) {
            deliveries++;
            cout << "Deliveries made: " << deliveries << endl;
            showInfo();
        }
    }
};

int main() {
    DeliveryCar car;
    car.makeDelivery();
    car.makeDelivery();
    return 0;
}
