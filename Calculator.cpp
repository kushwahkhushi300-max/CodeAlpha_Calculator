#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    float grade, credit;
    float totalCredits = 0;
    float totalGradePoints = 0;

    //  all course input 
    for(int i = 1; i <= n; i++) {
        cout << "\nCourse " << i << endl;

        cout << "Enter grade point (e.g. 10, 9, 8): ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> credit;

        // total credits
        totalCredits += credit;

        // grade points = grade × credit
        totalGradePoints += grade * credit;
    }

    // GPA calculation
    float GPA = totalGradePoints / totalCredits;

    // Single semester  CGPA = GPA
    float CGPA = GPA;

    cout << "\n--------------------------";
    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalGradePoints;
    cout << "\nGPA: " << GPA;
    cout << "\nFinal CGPA: " << CGPA;
    cout << "\n--------------------------";

    return 0;
}
// Calculation
//Step 1: Total Credits
//4 + 3 + 2 = 9
//Step 2: Total Grade Points
//Course 1 → 9 *4 = 36
//Course 2 → 8 * 3 = 24
//Course 3 → 10 * 2 = 20
//Total Grade Points = 36 + 24 + 20 = 80
//Step 3: GPA
//Step 4: CGPA
//Single semester me CGPA = GPA = 8.88