#include <iostream>
using namespace std;
// Data Structure


struct Student {
    float khmer;
    float computer;
    float math;
    float total;
    float average;
    
};

int main() {
    Student s;
    // ===== INPUT ======
    cout << "Enter Khmer score: ";
    cin >> s.khmer;

    cout << "Enter Computer score: ";
    cin >> s.computer;

    cout << "Enter Math score: ";
    cin >> s.math;

    // ===== PROCESS (LOGIC CONTROL) =====
    s.total = s.khmer + s.computer + s.math;
    s.average = s.total / 3;

    // ===== OUTPUT =====
    cout << "\n--- Results ---" << endl;
    cout << "Total Score: " << s.total << endl;
    cout << "Average Score: " << s.average << endl;

    // Logic Control (if-else)
    if (s.average >= 50) {
        cout << "Status: PASS ?" << endl;
    } else {
        cout << "Status: FAIL ?" << endl;
    }

    return 0;
}

