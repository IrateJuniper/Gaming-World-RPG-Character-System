#include "Student.h"

class Course {
 private:
  string courseName, credits, courseCode;
  vector<Student> enrolledStudents;

 public:
  Course(string n, string cr, string c) : courseName(n), credits(cr), courseCode(c) {}
  void add(Student s);
  void remove(Student s);
  void show();
  ~Course() {};
};