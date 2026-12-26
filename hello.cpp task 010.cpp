// Name: Muhammad Zoraiz Sultan
// Roll No: 0122

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int students, subjects, student, subject, marks, topperNo;
    double total, average, topperTotal;

    topperTotal = 0;
    topperNo = 0;

    cout << "Enter number of students: ";
    cin >> students;
    cout << "Enter number of subjects: ";
    cin >> subjects;

    if (students <= 0 || subjects <= 0) {
        cout << "Invalid input" << endl;
    } else {
        for (student = 1; student <= students; student++) {
            cout << "Student " << student << endl;
            total = 0;

            for (subject = 1; subject <= subjects; subject++) {
                cout << "Enter marks of subject " << subject << ": ";
                cin >> marks;
                total = total + marks;
            }

            average = total / subjects;
            cout << fixed << setprecision(2);
            cout << "Total: " << total << endl;
            cout << "Average: " << average << endl;

            if (total > topperTotal) {
                topperTotal = total;
                topperNo = student;
            }
        }

        cout << "Topper: Student " << topperNo << " with "
             << fixed << setprecision(2) << topperTotal << " marks" << endl;
    }

    return 0;
}
