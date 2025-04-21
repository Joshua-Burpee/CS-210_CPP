#include "MyValues.h"
#include "MyCalculations.h"
using namespace std;

// Function that handles converting years to months
int MyCalculations::calcNumMonths(int t_numYears) {
	return t_numYears * 12;
}

// Function that handles calculating the sum of the initial investment and deposit amounts
double MyCalculations::calcTotal(double t_openAmount, double t_depositAmount) {
	return t_openAmount + t_depositAmount;
}

// Function that handles calculating the amount gained through monthly interest
double MyCalculations::calcMonthInterest(double t_totalAmount, double t_annInterestRate) {
	return t_totalAmount * ((t_annInterestRate / 100) / 12);
}

// Function that handles calculating the sum of the amount from interest and the current balance
double MyCalculations::calcClosingBalance(double t_interestDiv, double t_totalAmount) {
	return t_interestDiv + t_totalAmount;
}

// Function that handles calculating the amount earned through interest
double MyCalculations::calcEarnedInterest(double t_startAmount, double t_endAmount, double t_depositAmount) {
	return t_endAmount - (t_startAmount + (t_depositAmount * 12));
}