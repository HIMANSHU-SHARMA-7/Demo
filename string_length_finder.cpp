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
}