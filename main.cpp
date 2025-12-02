/*#include <iostream>
using namespace std;

class Account {
    int accno;
    char name[20];
    float balance;

public:
    void get();
    void add_balance();
    void disp();
};

void Account::get() {
    cout << "Enter name: ";
    cin >> name;

    cout << "Enter account number: ";
    cin >> accno;

    cout << "Enter balance: ";
    cin >> balance;
}

void Account::add_balance() {
    float c;
    cout << "Add balance: ";
    cin >> c;
    balance = balance + c;
}

void Account::disp() {
    cout << "Name: " << name << endl;
    cout << "Account number: " << accno << endl;
    cout << "Balance: " << balance << endl;
}

int main() {
    Account obj;

    obj.get();
    obj.add_balance();
    obj.disp();

    return 0;
}
*/


#include <iostream>
#include <cstring>
using namespace std;

class Account {
    int accno;
    char name[20];
    float balance;

public:
    void get();
    void add_balance();
    void disp();
};

void Account::get() {
    strcpy(name, "Mohsin");
    accno = 2137;
    balance = 20.330;
}

void Account::add_balance() {
    float c;
    cout << "Add balance: ";
    cin >> c;
    balance += c;
}

void Account::disp() {
    cout << "Name: " << name << endl;
    cout << "Account number: " << accno << endl;
    cout << "Balance: " << balance << endl;
}

int main() {
    Account obj;

    obj.get();
    obj.add_balance();
    obj.disp();

    return 0;
}

