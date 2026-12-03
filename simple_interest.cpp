#include <iostream>
using namespace std;

class Interest {
public:
    inline double calculateSI(double P, double R, double T) {
        return (P * R * T) / 100.0;
    }
};

int main() {
    Interest interest;
    double P, R, T;

    cout << "Enter Principal amount: ";
    cin >> P;

    cout << "Enter Rate of interest: ";
    cin >> R;

    cout << "Enter Time period (in years): ";
    cin >> T;

    double simpleInterest = interest.calculateSI(P, R, T);

    cout << "Simple Interest = " << simpleInterest << endl;

    return 0;
}