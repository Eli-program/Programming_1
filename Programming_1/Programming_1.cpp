// Programming_1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;


int main()
{
    double MonthlyIncome = 6000;
    double Percent = 5;
    double Percent2 = 7;
    double Percent3 = 10;
    double AmountDetucted;

	cout << "Your monthly income is: " << MonthlyIncome << "$" << endl;
	cout << "----------------------------------------" << endl;
    AmountDetucted = MonthlyIncome * (Percent / 100);
    cout << "if you deduct " << Percent << "% you will be saving " << AmountDetucted << "$ per month" << endl;
	cout << "----------------------------------------" << endl;
    AmountDetucted = MonthlyIncome * (Percent2 / 100);
    cout << "if you deduct " << Percent2 << "% you will be saving " << AmountDetucted << "$ per month" << endl;
    cout << "----------------------------------------" << endl;
    AmountDetucted = MonthlyIncome * (Percent3 / 100);
    cout << "if you deduct " << Percent3 << "% you will be saving " << AmountDetucted << "$ per month" << endl;
    cout << "----------------------------------------" << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
