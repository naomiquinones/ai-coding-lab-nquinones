#include "Gradebook.h"
#include <iostream>
using namespace std;

int main() {
    GradeBook gb;
    
    // Test 1: Empty gradebook
    cout << "Test 1 - Empty: numGrades=" << gb.numGrades() << ", highest=" << gb.getHighest() << ", average=" << gb.getAverage() << endl;
    
    // Test 2: Single grade
    gb.addGrade("homework1", 85);
    cout << "Test 2 - Single: numGrades=" << gb.numGrades() << ", average=" << gb.getAverage() << ", highest=" << gb.getHighest() << endl;
    
    // Test 3: Multiple grades
    gb.addGrade("homework2", 90);
    gb.addGrade("homework3", 80);
    cout << "Test 3 - Multiple: numGrades=" << gb.numGrades() << ", average=" << gb.getAverage() << ", highest=" << gb.getHighest() << endl;
    
    // Test 4: Verify calculated values
    cout << "\nExpected average: 85.0, Actual: " << gb.getAverage() << endl;
    cout << "Expected highest: 90.0, Actual: " << gb.getHighest() << endl;
    
    return 0;
}