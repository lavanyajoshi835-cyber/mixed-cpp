#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string name;
    bool issued;

    Book(int i, string n) {
        id = i;
        name = n;
        issued = false;
    }

    void display() {
        cout << "Book ID: " << id << endl;
        cout << "Book Name: " << name << endl;

        if (issued)
            cout << "Status: Issued" << endl;
        else
            cout << "Status: Available" << endl;
    }
};

int main() {
    vector<Book> books;

    books.push_back(Book(1, "C++ Programming"));
    books.push_back(Book(2, "Java Programming"));
    books.push_back(Book(3, "Python Programming"));

    int choice, id, found;

    do {
        cout << "\n--- LIBRARY MANAGEMENT ---" << endl;
        cout << "1. Display Books" << endl;
        cout << "2. Issue Book" << endl;
        cout << "3. Return Book" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            for (int i = 0; i < books.size(); i++) {
                books[i].display();
                cout << "----------------" << endl;
            }
        }

        else if (choice == 2) {
            cout << "Enter Book ID: ";
            cin >> id;

            found = 0;

            for (int i = 0; i < books.size(); i++) {
                if (books[i].id == id) {
                    found = 1;

                    if (!books[i].issued) {
                        books[i].issued = true;
                        cout << "Book Issued Successfully!" << endl;
                    } else {
                        cout << "Book Already Issued!" << endl;
                    }

                    break;
                }
            }

            if (found == 0)
                cout << "Book Not Found!" << endl;
        }

        else if (choice == 3) {
            cout << "Enter Book ID: ";
            cin >> id;

            found = 0;

            for (int i = 0; i < books.size(); i++) {
                if (books[i].id == id) {
                    found = 1;

                    if (books[i].issued) {
                        books[i].issued = false;
                        cout << "Book Returned Successfully!" << endl;
                    } else {
                        cout << "Book Was Not Issued!" << endl;
                    }

                    break;
                }
            }

            if (found == 0)
                cout << "Book Not Found!" << endl;
        }

    } while (choice != 4);

    return 0;
}