#ifndef MEMBER_H
#define MEMBER_H
#include <string>
using namespace std;

class Member {
    protected:
        int id;
        string name;
    public:
        Member(int id, string name);
        virtual void displayInfo();        int getId();
        string getName();
};

class Student : public Member {
    public:
        Student(int id, string name);
        void displayInfo() override;
};

class Teacher : public Member {
    public:
        Teacher(int id, string name);
        void displayInfo() override;
};  

#endif