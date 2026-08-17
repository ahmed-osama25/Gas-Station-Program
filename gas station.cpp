#include<iostream>
using namespace std;

int main(){

    while(true)
    {
        cout << "========= Welcome To Gas Station =========" << endl;
        cout << "1. Benzene 92 (3.20 JD)\n";
        cout << "2. Benzene 95 (3.50 JD)\n";
        cout << "3. Exit\n";
        cout << "Choice: ";

        int choise;
        cin >> choise;

        if(choise == 3)
        {
            cout << "goodbye " << endl;
            break;
        }

        double price;

        if(choise == 1)
        {
            price = 3.20;
        }

        else if(choise == 2){
            price = 3.50;
        }

        else
        {
            cout << "Invalid!" << endl;
            continue;
        }

        cout << "Enter Liters: ";
        double Liters;
        cin >> Liters;

        double total = Liters * price;

        cout << "Total Price = " << total << " JD" <<endl;
    }
    
    return 0;
}