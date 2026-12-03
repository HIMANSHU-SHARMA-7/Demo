<<<<<<< HEAD
#include <iostream>
using namespace std;

class Marks {
private:
    int student_marks[5];

public:
    Marks() {
        cout << "Enter the marks for 5 students:\n";
        for (int i = 0; i < 5; i++) {
            cout << "Student " << (i + 1) << ": ";
            cin >> student_marks[i];
        }
    }

    int findHighestMark() {
        int highest = student_marks[0];
        for (int i = 1; i < 5; i++) {
            if (student_marks[i] > highest) {
                highest = student_marks[i];
            }
        }
        return highest;
    }

    void displayResult() {
        int highest = findHighestMark();
        cout << "\nThe highest mark obtained is: " << highest << endl;
    }
};

int main() {
    Marks classMarks;
    classMarks.displayResult();
    return 0;
=======
#include <iostream>
using namespace std;

class Marks {
private:
    int student_marks[5];

public:
    Marks() {
        cout << "Enter the marks for 5 students:\n";
        for (int i = 0; i < 5; i++) {
            cout << "Student " << (i + 1) << ": ";
            cin >> student_marks[i];
        }
    }

    int findHighestMark() {
        int highest = student_marks[0];
        for (int i = 1; i < 5; i++) {
            if (student_marks[i] > highest) {
                highest = student_marks[i];
            }
        }
        return highest;
    }

    void displayResult() {
        int highest = findHighestMark();
        cout << "\nThe highest mark obtained is: " << highest << endl;
    }
};

int main() {
    Marks classMarks;
    classMarks.displayResult();
    return 0;
>>>>>>> 94df7e22f4116c53c2d7d4d12f6fb86777cbd0a9
}