// #35.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    float pennies, nickels, dimes, quarters, dollars;

    cout << "Enter How much pennies You Have : ";
    cin >> pennies;
    cout << "Enter How much nickels You Have : ";
    cin >> nickels;
    cout << "Enter How much dimes You Have : ";
    cin >> dimes;
    cout << "Enter How much quarters You Have : ";
    cin >> quarters;
    cout << "Enter How much dollars You Have : ";
    cin >> dollars;

    float totalpennies = pennies + nickels + dimes + quarters + dollars;
    float totaldollars = totalpennies/100;


    cout <<"Your total pennies : " << totalpennies<<endl;
    cout << "Your total dollars : " << totaldollars << endl;
    cout << "************************************************";
}

