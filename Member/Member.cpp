#include "Member.h"
#include <iostream>
using namespace std;

Member :: Member(int id, string name) {
    this->id = id;
    this->name = name;
}

int Member :: getId() { return id ;}
string Member :: getName() { return name ;}

void Member :: displayInfo() {
    cout<< "Member ID :" << id << ", Name :" << name << endl; 
}

Student :: Student(int id, string name) : Member(id, name) {}

void Student :: displayInfo() {
    cout<< "Student ID :" << id << ", Name :" << name << endl;
}

Teacher :: Teacher(int id, string name) : Member(id, name) {}

void Teacher :: displayInfo() {
    cout<< "Teacher ID :" << id << ", Name :" << name << endl;
}
