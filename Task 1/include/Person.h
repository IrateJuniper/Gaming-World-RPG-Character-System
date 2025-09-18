#include "bits/stdc++.h"
using namespace std;

class Person {
 private:
  string name, id;
  int age;

 protected:
  string email;

 public:
  Person() : name(""), id(""), age(0), email("") {}
  Person(string n, string i, int a, string e) : name(n), id(i), age(a), email(e) {}
  Person(const Person &other) {
    name = other.name;
    id = other.id;
    age = other.age;
    email = other.email;
  }
  string getName();
  int getAge();
  string getID();
  string getEmail();
  void setName(string n);
  void setAge(int a);
  void setID(string i);
  void setEmail(string e);
  ~Person() {}
};