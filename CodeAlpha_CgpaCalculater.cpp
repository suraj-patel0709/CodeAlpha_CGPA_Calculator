#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

int main() {
    int numCourses;
    cout << "===== CGPA CALCULATOR =====" << endl;
    cout << "Enter the number of courses taken: ";
    cin >> numCourses;

    while (numCourses <= 0) {
        cout << "Number of courses must be greater than 0. Try again: ";
        cin >> numCourses;
    }

    vector<float> grades(numCourses);
    vector<float> creditHours(numCourses);
    vector<float> gradePoints(numCourses);

    float totalCredits = 0.0;
    float totalGradePoints = 0.0;

    for (int i = 0; i < numCourses; i++) {
        cout << "\n--- Course " << i + 1 << " ---" << endl;

        cout << "Enter grade (on a 4.0 scale, e.g. 4.0, 3.7, 3.3...): ";
        cin >> grades[i];
        while (grades[i] < 0.0 || grades[i] > 4.0) {
            cout << "Invalid grade. Enter a value between 0.0 and 4.0: ";
            cin >> grades[i];
        }

        cout << "Enter credit hours for this course: ";
        cin >> creditHours[i];
        while (creditHours[i] <= 0) {
            cout << "Credit hours must be positive. Try again: ";
            cin >> creditHours[i];
        }

        gradePoints[i] = grades[i] * creditHours[i];
        totalCredits += creditHours[i];
        totalGradePoints += gradePoints[i];
    }

    float semesterGPA = totalGradePoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\n========================================" << endl;
    cout << "         COURSE SUMMARY" << endl;
    cout << "========================================" << endl;
    cout << left << setw(10) << "Course" << setw(10) << "Grade"
         << setw(15) << "Credit Hrs" << setw(15) << "Grade Points" << endl;
    cout << "----------------------------------------" << endl;

    for (int i = 0; i < numCourses; i++) {
        cout << left << setw(10) << ("Course " + to_string(i + 1))
             << setw(10) << grades[i]
             << setw(15) << creditHours[i]
             << setw(15) << gradePoints[i] << endl;
    }

    cout << "========================================" << endl;
    cout << "Total Credit Hours   : " << totalCredits << endl;
    cout << "Total Grade Points   : " << totalGradePoints << endl;
    cout << "Semester GPA         : " << semesterGPA << endl;

    // For overall CGPA, optionally combine with previous semester's data
    char choice;
    cout << "\nDo you want to compute overall CGPA using a previous CGPA record? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        float prevCGPA, prevCredits;
        cout << "Enter previous CGPA: ";
        cin >> prevCGPA;
        cout << "Enter previous total credit hours: ";
        cin >> prevCredits;

        float overallCredits = prevCredits + totalCredits;
        float overallGradePoints = (prevCGPA * prevCredits) + totalGradePoints;
        float overallCGPA = overallGradePoints / overallCredits;

        cout << "\n========================================" << endl;
        cout << "Overall CGPA         : " << overallCGPA << endl;
        cout << "========================================" << endl;
    } else {
        cout << "\nFinal CGPA (this semester only): " << semesterGPA << endl;
    }

    cout << "\nThank you for using the CGPA Calculator!" << endl;
    return 0;
}
