#include <iostream>
using namespace std;

class Animal {
public:
    virtual void display() {
        cout << "This is an Animal." << endl;
    }
};

class Dog : public Animal {
public:
    void display() override {
        cout << "This is a Dog." << endl;
    }
};

class Cat : public Animal {
public:
    void display() override {
        cout << "This is a Cat." << endl;
    }
};

int main() {
    Animal *ptr;

    Animal a;
    Dog d;
    Cat c;

    ptr = &a;
    ptr->display();

    ptr = &d;
    ptr->display();

    ptr = &c;
    ptr->display();

    return 0;
}