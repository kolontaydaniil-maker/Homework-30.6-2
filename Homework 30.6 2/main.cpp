#include <iostream>
#include "Bankomat.h"

using namespace std;

int main()
{
    Bankomat atm;

    atm.init("ATM-001", 100, 5000);

    atm.loadMoney(20, 15, 10, 5);

    cout << "Initial ATM state:\n";
    cout << atm.toString() << endl;

    int sum;

    cout << "\nEnter the amount to withdraw: ";
    cin >> sum;

    if (atm.withdraw(sum))
    {
        cout << "Money has been withdrawn successfully.\n";
    }
    else
    {
        cout << "Unable to withdraw the requested amount.\n";
    }

    cout << "\nATM state after withdrawal:\n";
    cout << atm.toString() << endl;

    return 0;
}