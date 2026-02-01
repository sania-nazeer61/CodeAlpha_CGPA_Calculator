#include <iostream>
#include <iomanip>   // For setting decimal precision
#include <algorithm> // For converting strings to uppercase
#include <cmath>     // For rounding numbers
using namespace std;

// Function to convert letter grade to numeric grade point
float gradeToPoint(string grade) {
    if (grade == "A") return 4.0;
    else if (grade == "A-") return 3.7;
    else if (grade == "B+") return 3.3;
    else if (grade == "B") return 3.0;
    else if (grade == "B-") return 2.7;
    else if (grade == "C+") return 2.3;
    else if (grade == "C") return 2.0;
    else if (grade == "D") return 1.0;
    else return 0.0; // F grade or invalid input
}

// Convert any string to uppercase for case-insensitive comparison
string toUpperCase(string s) {
    transform(s.begin(), s.end(), s.begin(), ::toupper);
    return s;
}

// Round a float number to 2 decimal places
float round2(float num) {
    return round(num * 100) / 100;
}

int main() {
    int semesters;

    // Ask user how many semesters they want to input
    cout << "Enter number of semesters: ";
    cin >> semesters;

    float totalCreditsOverall = 0;       // Total credits across all semesters
    float totalGradePointsOverall = 0;   // Total grade points across all semesters

    // Loop through each semester
    for (int s = 1; s <= semesters; s++) {
        int courses;

        cout << "\n=== Semester " << s << " ===\n";
        cout << "Enter number of courses in this semester: ";
        cin >> courses;

        float totalCreditsSemester = 0;       // Total credits in this semester
        float totalGradePointsSemester = 0;   // Total grade points in this semester

        // Loop through each course in the semester
        for (int i = 1; i <= courses; i++) {
            string grade;
            float credit, gradePoint;

            cout << "\nCourse " << i << ":\n";

            // Input grade
            cout << "  Enter Grade (A, A-, B+, B, B-, C+, C, D, F): ";
            cin >> grade;
            grade = toUpperCase(grade); // Convert to uppercase for uniformity

            // Input credit hours
            cout << "  Enter Credit Hours: ";
            cin >> credit;

            // Convert grade to numeric grade point
            gradePoint = gradeToPoint(grade);

            // Add course info to semester totals
            totalCreditsSemester += credit;
            totalGradePointsSemester += gradePoint * credit;

            // Display course details
            cout << "  Recorded Grade: " << grade 
                 << " (Grade Point: " << gradePoint << ")\n";
            cout << "  Credit Hours: " << credit << endl;
            cout << "  Course Grade Points: " << gradePoint * credit << endl;
        }

        // Calculate GPA for the current semester
        float semesterGPA = totalGradePointsSemester / totalCreditsSemester;
        semesterGPA = round2(semesterGPA);

        // Display semester GPA
        cout << "\n--- Semester " << s << " GPA: " << fixed << setprecision(2) << semesterGPA << " ---\n";

        // Add semester totals to overall totals
        totalCreditsOverall += totalCreditsSemester;
        totalGradePointsOverall += totalGradePointsSemester;
    }

    // Calculate Overall CGPA
    float overallCGPA = totalGradePointsOverall / totalCreditsOverall;
    overallCGPA = round2(overallCGPA);

    // Display Overall CGPA
    cout << "\n=====================================\n";
    cout << "Total Credits Overall: " << totalCreditsOverall << endl;
    cout << "Overall CGPA: " << fixed << setprecision(2) << overallCGPA << endl;
    cout << "=====================================\n";

    return 0;
}




