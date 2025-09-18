#include "Course.h"
int main() {
  Student s1("Sohaib", "1423", 15, "s4sohiabimam@gmail.com", 2);
  s1.addGrade(0, 3);
  s1.addGrade(1, 4);
  Student s2("Ali", "3422", 16, "ali@gmail.com", 2);
  s2.addGrade(0, 4);
  s2.addGrade(1, 4);
  Student s3(s1);
  Course course("First Semister", "None", "1245");
  course.add(s1);
  course.add(s2);
  course.add(s3);
  //   cout << s1.getName() << endl;
  cout << s1.calculateGPA() << endl;
  cout << s2.calculateGPA() << endl;
  cout << s3.calculateGPA() << endl;
  course.show();
}