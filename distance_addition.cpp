<<<<<<< HEAD
#include <iostream>
using namespace std;

class Distance {
public:
    int feet;
    int inches;


    Distance add(Distance d2) {
        Distance result;
        

        result.feet = feet + d2.feet;
        result.inches = inches + d2.inches;


        if (result.inches >= 12) {
            result.feet = result.feet + (result.inches / 12);
            result.inches = result.inches % 12;
        }

        return result;
    }
};

int main() {
    Distance d1, d2, total;


    d1.feet = 5;  d1.inches = 10;
    d2.feet = 3;  d2.inches = 8;


    total = d1.add(d2);

    cout << total.feet << " ft " << total.inches << " in" << endl;

    return 0;
=======
#include <iostream>
using namespace std;

class Distance {
public:
    int feet;
    int inches;


    Distance add(Distance d2) {
        Distance result;
        

        result.feet = feet + d2.feet;
        result.inches = inches + d2.inches;


        if (result.inches >= 12) {
            result.feet = result.feet + (result.inches / 12);
            result.inches = result.inches % 12;
        }

        return result;
    }
};

int main() {
    Distance d1, d2, total;


    d1.feet = 5;  d1.inches = 10;
    d2.feet = 3;  d2.inches = 8;


    total = d1.add(d2);

    cout << total.feet << " ft " << total.inches << " in" << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}