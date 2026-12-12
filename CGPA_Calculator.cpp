#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    float grade, credit;
    float totalCredits = 0;
    float totalGradePoints = 0;
    float gpa, cgpa;

    cout << "Enter number of courses: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of courses!";
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        cout << "\nCourse " << i << endl;

        cout << "Enter grade: ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> credit;

        totalCredits += credit;
        totalGradePoints += grade * credit;

        cout << "Course Grade: " << grade << endl;
    }

    gpa = totalGradePoints / totalCredits;
    cgpa = gpa;

    cout << fixed << setprecision(2);

    cout << "\n----- CGPA RESULT -----" << endl;
    cout << "Total Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << "Semester GPA: " << gpa << endl;
    cout << "Overall CGPA: " << cgpa << endl;

    return 0;
}