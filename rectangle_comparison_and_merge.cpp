<<<<<<< HEAD
#include <iostream>
using namespace std;

class Rectangle {
public:
    double length;
    double width;

    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double getArea() {
        return length * width;
    }

    bool hasEqualArea(Rectangle other) {
        if (getArea() == other.getArea()) {
            return true;
        } else {
            return false;
        }
    }
};

Rectangle mergeRectangles(Rectangle r1, Rectangle r2) {
    double totalLength = r1.length + r2.length;
    double totalWidth = r1.width + r2.width;
    
    Rectangle newRect(totalLength, totalWidth);
    return newRect;
}

int main() {
    // Create two test rectangles
    Rectangle rect1(5.0, 4.0);
    Rectangle rect2(2.0, 10.0);

    if (rect1.hasEqualArea(rect2)) {
        cout << "The rectangles have equal areas." << endl;
    } else {
        cout << "The rectangles have different areas." << endl;
    }


    Rectangle merged = mergeRectangles(rect1, rect2);
    cout << "Merged Rectangle: " << merged.length << " x " << merged.width << endl;

    return 0;
}
=======
#include <iostream>
using namespace std;

class Rectangle {
public:
    double length;
    double width;

    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double getArea() {
        return length * width;
    }

    bool hasEqualArea(Rectangle other) {
        if (getArea() == other.getArea()) {
            return true;
        } else {
            return false;
        }
    }
};

Rectangle mergeRectangles(Rectangle r1, Rectangle r2) {
    double totalLength = r1.length + r2.length;
    double totalWidth = r1.width + r2.width;
    
    Rectangle newRect(totalLength, totalWidth);
    return newRect;
}

int main() {
    Rectangle rect1(5.0, 4.0);
    Rectangle rect2(2.0, 10.0);

    if (rect1.hasEqualArea(rect2)) {
        cout << "The rectangles have equal areas." << endl;
    } else {
        cout << "The rectangles have different areas." << endl;
    }


    Rectangle merged = mergeRectangles(rect1, rect2);
    cout << "Merged Rectangle: " << merged.length << " x " << merged.width << endl;

    return 0;
}
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
