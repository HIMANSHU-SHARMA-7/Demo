#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    Distance(int f = 0, int i = 0) {
        feet = f;
        inches = i;
        normalize();
    }

    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches = inches % 12;
        }
    }

    Distance operator+(const Distance& d) {
        Distance result;
        result.feet = this->feet + d.feet;
        result.inches = this->inches + d.inches;
        
        result.normalize();
        return result;
    }

    void display() const {
        cout << feet << " ft " << inches << " in" << endl;
    }
};

int main() {
    Distance d1(5, 8);
    Distance d2(3, 9);

    Distance d3 = d1 + d2;

    cout << "Output:" << endl;
    d3.display();

    return 0;
}