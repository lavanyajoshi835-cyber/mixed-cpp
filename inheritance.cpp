#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    void getPerson() {
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;
    }

    void showPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
public:
    int roll;

    void getStudent() {
        cout << "Enter Roll Number: ";
        cin >> roll;
    }

    void showStudent() {
        showPerson();
        cout << "Roll Number: " << roll << endl;
    }
};

class Teacher : public Person {
public:
    string subject;

    void getTeacher() {
        cin.ignore();

        cout << "Enter Subject: ";
        getline(cin, subject);
    }

    void showTeacher() {
        showPerson();
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    cout << "--- Student Details ---" << endl;
    s.getPerson();
    s.getStudent();
    s.showStudent();

    cout << "\n--- Teacher Details ---" << endl;
    t.getPerson();
    t.getTeacher();
    t.showTeacher();

    return 0;
}