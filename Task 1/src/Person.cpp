#include "Person.h"

string Person::getName() { return name; };
int Person::getAge() { return age; };
string Person::getID() { return id; };
string Person::getEmail() { return email; };
void Person::setName(string n) { name = n; };
void Person::setAge(int a) { age = a; };
void Person::setID(string i) { id = i; }
void Person::setEmail(string e) { email = e; };