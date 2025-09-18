#include "Course.h"

void Course::add(Student s) {
  enrolledStudents.push_back(s);
  cout << enrolledStudents.size() << ' ' << s.getName() << endl;
}
void Course::remove(Student s) {
  vector<Student> temp;
  for (auto i : enrolledStudents) {
    if (i.getName() == s.getName()) continue;
    temp.push_back(i);
  }
  swap(temp, enrolledStudents);
}
void Course::show() {
  for (auto i : enrolledStudents) {
    cout << i.getName() << ' ';
  }
  cout << endl;
}