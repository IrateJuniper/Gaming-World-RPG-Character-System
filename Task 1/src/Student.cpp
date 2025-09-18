#include "Student.h"

double Student::calculateGPA() {
  if (grades.size() == 0) return 0;
  double s = 0;
  for (auto i : grades) s += i;
  return s / grades.size();
}

void Student::addGrade(int ind, double grade) { grades[ind] = grade; }

vector<double> Student::getGrade() { return grades; };
int Student::getNumCourses() { return numCourses; };
double Student::getGPA() { return GPA; };