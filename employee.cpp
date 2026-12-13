#include <iostream>
using namespace std;

class Employee {
public:
    float basicPay, allowance, deduction;
    float grossSalary, netSalary;

    void input() {
        cout << "Enter Basic Pay: ";
        cin >> basicPay;

        cout << "Enter Allowances: ";
        cin >> allowance;

        cout << "Enter Deductions: ";
        cin >> deduction;
    }

    void calculate() {
        grossSalary = basicPay + allowance;
        netSalary = grossSalary - deduction;
    }

    void display() {
        cout << "\n--- Salary Details ---" << endl;
        cout << "Basic Pay: Rs. " << basicPay << endl;
        cout << "Allowances: Rs. " << allowance << endl;
        cout << "Deductions: Rs. " << deduction << endl;
        cout << "Gross Salary: Rs. " << grossSalary << endl;
        cout << "Net Salary: Rs. " << netSalary << endl;
    }
};

int main() {
    Employee e;

    e.input();
    e.calculate();
    e.display();

    return 0;
}