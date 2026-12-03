<<<<<<< HEAD
#include <iostream>
#include <string>

using namespace std;

class Text {
private:
    string str;

public:
    Text(string input_str) {
        str = input_str;
    }

    int calculateLength() {
        int count = 0;
        for (char c : str) {
            count++;
        }
        return count;
    }
};

int main() {
    string userInput;
    cout << "Enter a string: ";
    getline(cin, userInput);

    Text textObj(userInput);

    int length = textObj.calculateLength();
    cout << "The length of the string is: " << length << endl;

    return 0;
=======
#include <iostream>
#include <string>

using namespace std;

class Text {
private:
    string str;

public:
    Text(string input_str) {
        str = input_str;
    }

    int calculateLength() {
        int count = 0;
        for (char c : str) {
            count++;
        }
        return count;
    }
};

int main() {
    string userInput;
    cout << "Enter a string: ";
    getline(cin, userInput);

    Text textObj(userInput);

    int length = textObj.calculateLength();
    cout << "The length of the string is: " << length << endl;

    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}