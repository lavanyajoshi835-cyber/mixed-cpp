#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Product {
public:
    int id;
    string name;
    int stock;

    void input() {
        cout << "Enter Product ID: ";
        cin >> id;

        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Stock Quantity: ";
        cin >> stock;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Stock: " << stock << endl;
    }
};

int main() {
    vector<Product> products;
    int choice, id, qty, found;

    const int LOW_STOCK_LIMIT = 5;

    do {
        cout << "\n--- INVENTORY MANAGEMENT ---" << endl;
        cout << "1. Add Product" << endl;
        cout << "2. Add Stock" << endl;
        cout << "3. Remove Stock" << endl;
        cout << "4. Display Products" << endl;
        cout << "5. Low Stock Report" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1) {
            Product p;
            p.input();

            if (p.stock >= 0) {
                products.push_back(p);
                cout << "Product Added!" << endl;
            } else {
                cout << "Invalid Stock!" << endl;
            }
        }

        else if (choice == 2) {
            cout << "Enter Product ID: ";
            cin >> id;

            found = 0;

            for (int i = 0; i < products.size(); i++) {
                if (products[i].id == id) {
                    cout << "Enter Quantity to Add: ";
                    cin >> qty;

                    if (qty > 0) {
                        products[i].stock += qty;
                        cout << "Stock Added!" << endl;
                    } else {
                        cout << "Invalid Quantity!" << endl;
                    }

                    found = 1;
                    break;
                }
            }

            if (found == 0)
                cout << "Product Not Found!" << endl;
        }

        else if (choice == 3) {
            cout << "Enter Product ID: ";
            cin >> id;

            found = 0;

            for (int i = 0; i < products.size(); i++) {
                if (products[i].id == id) {
                    cout << "Enter Quantity to Remove: ";
                    cin >> qty;

                    if (qty > 0 && qty <= products[i].stock) {
                        products[i].stock -= qty;
                        cout << "Stock Removed!" << endl;
                    } else {
                        cout << "Invalid Quantity!" << endl;
                    }

                    found = 1;
                    break;
                }
            }

            if (found == 0)
                cout << "Product Not Found!" << endl;
        }

        else if (choice == 4) {
            for (int i = 0; i < products.size(); i++) {
                products[i].display();
                cout << "----------------" << endl;
            }

            if (products.empty())
                cout << "No Products Available!" << endl;
        }

        else if (choice == 5) {
            cout << "\n--- LOW STOCK REPORT ---" << endl;

            found = 0;

            for (int i = 0; i < products.size(); i++) {
                if (products[i].stock < LOW_STOCK_LIMIT) {
                    products[i].display();
                    found = 1;
                }
            }

            if (found == 0)
                cout << "No Low Stock Products!" << endl;
        }

    } while (choice != 6);

    return 0;
}