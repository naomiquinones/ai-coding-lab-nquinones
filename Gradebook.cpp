#include "Gradebook.h"
#include <string>
#include <vector>
using namespace std;

GradeBook::GradeBook() : average(0.0) {}
void GradeBook::addGrade(const std::string& assignment, double score) {
    Grade g;
    g.assignment = new string(assignment);
    g.score = score;
    grades.push_back(g);
    
    // Recalculate average
    double sum = 0.0;
    for (const auto& grade : grades) {
        sum += grade.score;
    }
    average = sum / grades.size();
}
double GradeBook::getAverage() const {
    return average;
}
double GradeBook::getHighest() const {
    if (grades.empty()) {
        return 0.0;
    }
    double highest = grades[0].score;
    for (const auto& grade : grades) {
        if (grade.score > highest) {
            highest = grade.score;
        }
    }
    return highest;
}
int GradeBook::numGrades() const {
    return grades.size();
}
