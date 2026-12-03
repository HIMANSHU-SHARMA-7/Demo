<<<<<<< HEAD
#include <iostream>
#include <string>

using namespace std;

class Product {
public:
    string name;
    double price;
    int quantity;

    Product(string n, double p, int q) {
        name = n;
        price = p;
        quantity = q;
    }

    Product combine(Product other) {
        string combinedName = name; 
        double averagePrice = price; 
        int totalQuantity = quantity + other.quantity;

        return Product(combinedName, averagePrice, totalQuantity);
    }
};

Product getHigherValue(Product p1, Product p2) {
    double value1 = p1.price * p1.quantity;
    double value2 = p2.price * p2.quantity;

    if (value1 > value2) {
        return p1;
    } else {
        return p2;
    }
}

int main() {

    Product prod1("Laptop", 1000.0, 5);  // Value = 5000
    Product prod2("Phone", 600.0, 10);   // Value = 6000

    Product expensive = getHigherValue(prod1, prod2);
    cout << "Product with higher total value: " << expensive.name << endl;

    Product extraStock("Laptop", 1000.0, 3);
    Product combinedStock = prod1.combine(extraStock);
    
    cout << "Combined stock quantity for " << combinedStock.name 
         << ": " << combinedStock.quantity << endl;

    return 0;
=======
#include <iostream>
#include <string>

using namespace std;

class Product {
public:
    string name;
    double price;
    int quantity;

    Product(string n, double p, int q) {
        name = n;
        price = p;
        quantity = q;
    }

    Product combine(Product other) {
        string combinedName = name; 
        double averagePrice = price; 
        int totalQuantity = quantity + other.quantity;

        return Product(combinedName, averagePrice, totalQuantity);
    }
};

Product getHigherValue(Product p1, Product p2) {
    double value1 = p1.price * p1.quantity;
    double value2 = p2.price * p2.quantity;

    if (value1 > value2) {
        return p1;
    } else {
        return p2;
    }
}

int main() {

    Product prod1("Laptop", 1000.0, 5);  // Value = 5000
    Product prod2("Phone", 600.0, 10);   // Value = 6000

    Product expensive = getHigherValue(prod1, prod2);
    cout << "Product with higher total value: " << expensive.name << endl;

    Product extraStock("Laptop", 1000.0, 3);
    Product combinedStock = prod1.combine(extraStock);
    
    cout << "Combined stock quantity for " << combinedStock.name 
         << ": " << combinedStock.quantity << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}