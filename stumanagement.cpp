#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
public:
    int roll;
    string name;

    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cin.ignore();

        cout << "Enter Student Name: ";
        getline(cin, name);
    }

    void display() {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    vector<Student> students;
    int choice, roll, found;

    do {
        cout << "\n--- STUDENT MANAGEMENT ---" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Search Student" << endl;
        cout << "3. Display Students" << endl;
        cout << "4. Delete Student" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Student s;
            s.input();
            students.push_back(s);
            cout << "Student Added!" << endl;
        }

        else if (choice == 2) {
            cout << "Enter roll number to search: ";
            cin >> roll;

            found = 0;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].roll == roll) {
                    students[i].display();
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                cout << "Student Not Found!" << endl;
        }

        else if (choice == 3) {
            for (int i = 0; i < students.size(); i++) {
                students[i].display();
                cout << "----------------" << endl;
            }

            if (students.empty())
                cout << "No Student Records!" << endl;
        }

        else if (choice == 4) {
            cout << "Enter roll number to delete: ";
            cin >> roll;

            found = 0;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].roll == roll) {
                    students.erase(students.begin() + i);
                    found = 1;
                    cout << "Student Deleted!" << endl;
                    break;
                }
            }

            if (found == 0)
                cout << "Student Not Found!" << endl;
        }

        else if (choice == 5) {
            cout << "Exiting Program..." << endl;
        }

        else {
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}