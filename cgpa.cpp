#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "=== CGPA Calculator ===" << endl;
    
    int n;
    cout << "Enter number of courses: ";
    cin >> n;
    
    float totalCredits = 0, totalPoints = 0;
    
    for(int i = 1; i <= n; i++) {
        float grade, credits;
        cout << "\nCourse " << i << ":" << endl;
        cout << "Enter grade point (0-10): ";
        cin >> grade;
        cout << "Enter credit hours: ";
        cin >> credits;
        
        totalPoints += grade * credits;
        totalCredits += credits;
    }
    
    if(totalCredits > 0) {
        float cgpa = totalPoints / totalCredits;
        cout << fixed << setprecision(2);
        cout << "\nYour CGPA is: " << cgpa << endl;
    } else {
        cout << "No credits entered." << endl;
    }
    
    return 0;
}
