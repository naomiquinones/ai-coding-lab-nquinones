#pragma once
#include <string>
#include <vector>
using namespace std;
 
class GradeBook {
public:
    GradeBook();
    void addGrade(const std::string& assignment, double score);
    double getAverage() const;
    double getHighest() const;
    int numGrades() const;
private:
    struct Grade {
        string* assignment;
        double scrore;
    };
    vector<Grade> grades;
    double average;
};
