// Pawel Danch
// Chapter 3 Exercise 19
// September 21 2025
// Calculate the monthly payment on a loan

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
	double LoanAmount, AnnualInterestRate;
	int NumberofPayments;

	cout << "Enter the loan amount:  $";
	cin >> LoanAmount;

	cout << "Enter the annual interest rate (in %): ";
	cin >> AnnualInterestRate;

	cout << "Enter the number of payments: ";
	cin >> NumberofPayments;

	// Convert annual rate to monthly decimal rate
	double MonthlyRate = (AnnualInterestRate / 100) / 12;
	
	// Formula: Payment = [Rate * (1+Rate)^N] / [(1+Rate)^N - 1] * Loan
	double payment = LoanAmount * (MonthlyRate * pow(1 + MonthlyRate, NumberofPayments)) / (pow(1 + MonthlyRate, NumberofPayments) - 1);

	double totalpaid = payment * NumberofPayments;
	double interestpaid = totalpaid - LoanAmount;

	cout << fixed << setprecision(2);
	cout << "Loan Amount:       $" << LoanAmount << endl;
	cout << "Monthly Interest:   " << (MonthlyRate * 100) << "%" << endl;
	cout << "Number of Payments: " << NumberofPayments << endl;
	cout << "Monthly Payment:    $" << payment << endl;
	cout << "amount paid:      $" << totalpaid << endl;
	cout << "interest paid:    $" << interestpaid << endl;


	return 0;
}