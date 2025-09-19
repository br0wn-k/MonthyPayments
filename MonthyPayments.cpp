// File Name: Monthly Payments
// Programmer: Kaylee Brown
// Date: September 2025
// Requirements: This program is designed to calculate monthly loan payments using user input
// for the loan amount, interest rate, and number of payments. It then displays the 
// monthly payment, total amount paid back, and interest paid in a neatly formatted table.

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    // numberOfPayments is int so it won't display decimals in output. 

	double loanAmount, annualRate, monthlyRate, monthlyPayment, totalPaid, interestPaid;
    int numberOfPayments; 

    // Loan amount, annual rate, and number of payments cannot be zero.

    cout << "Please enter the loan amount: $";
    cin >> loanAmount;

    if (loanAmount <= 0) 
    {
        cout << "Input Error: The loan amount must be greater than 0. Please try again." << endl;

        return 1;
    }

    cout << "Please enter the annual interest percentage rate: ";
    cin >> annualRate;

    if (annualRate <= 0) 
    {
        cout << "Input Error: The interest rate must be greater than 0. Please try again." << endl;

        return 1;
    }

    cout << "Please enter the number of monthly payments: ";
    cin >> numberOfPayments;

    if (numberOfPayments <= 0) 
    {
        cout << "Input Error: The number of payments must be greater than 0. Please try again." << endl;

        return 1;
    }


    monthlyRate = annualRate / 12 / 100;

    monthlyPayment = (monthlyRate * pow(1 + monthlyRate, numberOfPayments)) /
    (pow(1 + monthlyRate, numberOfPayments) - 1) * loanAmount;

    totalPaid = monthlyPayment * numberOfPayments;

    interestPaid = totalPaid - loanAmount;


    cout << fixed << setprecision(2);

    cout << left << setw(25) << "Loan Amount:";
    cout << right << "$" << setw(10) << loanAmount << endl;

    cout << left << setw(25) << "Monthly Interest Rate:";
    cout << right << setw(9) << monthlyRate * 100 << "%" << endl;

    cout << left << setw(25) << "Number of Payments:";
    cout << right << setw(10) << numberOfPayments << endl;

    cout << left << setw(25) << "Monthly Payment:";
    cout << right << "$" << setw(10) << monthlyPayment << endl;

    cout << left << setw(25) << "Amount Paid Back:";
    cout << right << "$" << setw(10) << totalPaid << endl;

    cout << left << setw(25) << "Interest Paid:";
    cout << right << "$" << setw(10) << interestPaid << endl;

	return 0;
}