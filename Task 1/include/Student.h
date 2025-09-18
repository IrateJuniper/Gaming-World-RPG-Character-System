#include "Person.h"
class Student : public Person {
 private:
  vector<double> grades;
  int numCourses;
  double GPA;

 public:
  Student(string name, string ID, int age, string email, int n)
      : Person(name, ID, age, email), numCourses(n), grades(vector<double>(n, 0)) {}
  Student(const Student &other) : Person(other) {
    grades = other.grades;
    numCourses = other.numCourses;
    GPA = other.GPA;
  }
  vector<double> getGrade();
  int getNumCourses();
  double getGPA();

  double calculateGPA();
  void addGrade(int index, double grade);
  ~Student() {};
};