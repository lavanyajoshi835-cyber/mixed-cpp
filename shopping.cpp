#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Item {
public:
    string name;
    float price;
    int quantity;
};

int main() {
    vector<Item> cart;
    int choice;

    do {
        cout << "\n--- SHOPPING CART ---" << endl;
        cout << "1. Add Item" << endl;
        cout << "2. Update Quantity" << endl;
        cout << "3. Display Cart" << endl;
        cout << "4. Calculate Total Bill" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Item item;

            cout << "Enter Item Name: ";
            cin >> item.name;

            cout << "Enter Price: ";
            cin >> item.price;

            cout << "Enter Quantity: ";
            cin >> item.quantity;

            if (item.price <= 0 || item.quantity <= 0) {
                cout << "Invalid price or quantity!" << endl;
            } else {
                cart.push_back(item);
                cout << "Item Added!" << endl;
            }
        }

        else if (choice == 2) {
            string name;
            int qty, found = 0;

            cout << "Enter Item Name: ";
            cin >> name;

            for (int i = 0; i < cart.size(); i++) {
                if (cart[i].name == name) {
                    cout << "Enter New Quantity: ";
                    cin >> qty;

                    if (qty > 0) {
                        cart[i].quantity = qty;
                        cout << "Quantity Updated!" << endl;
                    } else {
                        cout << "Invalid Quantity!" << endl;
                    }

                    found = 1;
                    break;
                }
            }

            if (found == 0)
                cout << "Item Not Found!" << endl;
        }

        else if (choice == 3) {
            for (int i = 0; i < cart.size(); i++) {
                cout << cart[i].name
                     << " Price: " << cart[i].price
                     << " Quantity: " << cart[i].quantity
                     << endl;
            }

            if (cart.empty())
                cout << "Cart is Empty!" << endl;
        }

        else if (choice == 4) {
            float total = 0;

            for (int i = 0; i < cart.size(); i++) {
                total += cart[i].price * cart[i].quantity;
            }

            cout << "Total Bill = Rs. " << total << endl;
        }

    } while (choice != 5);

    return 0;
}