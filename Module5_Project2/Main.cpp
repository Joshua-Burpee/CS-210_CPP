/*
* Joshua Burpee
* CS - 210
* Module 5: Project 2
*/

#include <iostream>
#include <iomanip>
#include <thread>  // For the delay in the function menuSelection
#include <chrono>  // For the delay in the function menuSelection
#include <cstdlib>  // For exiting the program
#include "MyValues.h"
#include "MyCalculations.h"
using namespace std; 

// Function DECLARATIONS; comments for descriptions are in the definitions section below main
void printBalances(MyValues& t_values, MyCalculations& t_calculations, string t_word, double t_depositAmount);
double inputCheck(string t_message);
void menuSelection();
void printInputData(double t_openAmount, double t_depositAmount, double t_annInterest, int t_numYears);

// MAIN function
int main() {
	MyCalculations calculations;  // Create instance of the MyCalculations class
	MyValues values;  // Create instance of the MyValues class

	// Get user inputs for initial values
	values.setOpenAmount(inputCheck("Enter initial investment ($): "));  // Call function to get/set initial amount from user
	values.setDepositAmount(inputCheck("Enter monthly deposit ($): "));  // Call function to get/set deposit amount from user
	values.setAnnInterestRate(inputCheck("Enter annual interest rate (%): "));  // Call function to get/set initial amount from user
	values.setYears(inputCheck("Enter number of years: "));  // Call function to get/set number of years from user

	menuSelection();  // Call function for user to request processing reports or exiting program

	// Call function to display input data
	printInputData(values.getOpenAmount(), values.getDepositAmount(), values.getAnnInterestRate(), values.getYears());

	// Call function to convert years to months
	values.setNumMonths(calculations.calcNumMonths(values.getYears()));

	// Call function to process/generate reports 
	printBalances(values, calculations, "Without", 0.0);  // Generates report without monthly deposits
	printBalances(values, calculations, "  With ", values.getDepositAmount());  // Generates report with monthly deposits

	// Feedback for user
	cout << "Report processing complete. Goodbye." << endl;

	return 0;
}

// Function DEFINITIONS
// Function that handles processing/generating reports
void printBalances(MyValues& t_values, MyCalculations& t_calculations, string t_word, double t_depositAmount) {
	double t_startAmount;  // Variable that stores the starting amount for each annual iteration
	double depositTotal = t_values.getNumMonths() * t_depositAmount;  // Variable that stores total accumulated deposits
	double interestTotal = 0;  // Variable that stores the total accumulated interest

	// Output window top
	cout << setw(64) << setfill('_') << "_" << endl;  // Cosmetic
	cout << "|    Balance and Interest " << t_word << " Additional Monthly Deposits  |" << endl;  // Header for output
	cout << "|" << setw(63) << setfill('=') << "|" << endl;  // Cosmetic
	cout << "|  Year         Year End Balance     Year End Earned Interest  |" << endl;  // Section titles for output
	cout << "|" << setw(63) << setfill('-') << "|" << endl;  // Cosmetic

	// Initialize values
	t_values.setTotal(t_calculations.calcTotal(t_values.getOpenAmount(), t_depositAmount));  // Call function to calculate/set total initial amount
	t_startAmount = t_values.getTotal();  // Initialize starting amount as the total amount
	t_values.setInterest(t_calculations.calcMonthInterest(t_values.getTotal(), t_values.getAnnInterestRate()));  // Calculate/set monthly interest
	cout << setfill('-');  // Cosmetic

	// For loop to iterate and update values for each month
	for (int i = 1; i <= t_values.getNumMonths(); ++i) {
		t_values.setClosingBal(t_calculations.calcClosingBalance(t_values.getInterest(), t_values.getTotal()));  // Update closing balance
		t_values.setTotal(t_calculations.calcTotal(t_values.getClosingBal(), t_depositAmount));  // Update total 
		t_values.setInterest(t_calculations.calcMonthInterest(t_values.getTotal(), t_values.getAnnInterestRate()));  // Update interest
		if (i % 12 == 0) {  // Output annual report every 12th month
			// Calculate/set earned interest amount for the year
			t_values.setEarnedInterest(t_calculations.calcEarnedInterest(t_startAmount, t_values.getTotal(), t_depositAmount));
			// Output current year/closing balance/earned interest
			cout << "|" << setw(5) << i / 12 << setw(17) << right << "$" << fixed << setprecision(2) << setw(14) << left
				<< t_values.getClosingBal() << setw(10) << right << "$" << fixed << setprecision(2) << setw(13) << left
				<< t_values.getEarnedInterest() << setw(4) << right << "|" << endl;
			t_startAmount = t_values.getTotal();  // Update start amount for next year
			interestTotal += t_values.getEarnedInterest();  // Update accumulated interest
		}
	}
	// Output window bottom
	cout << "|" << setw(62) << setfill('_') << "_" << "|" << endl;  // Cosmetic
	cout << endl;

	// Output total accumulated interest and deposits during the investment period
	cout << "*** Total amount from interest: $" << interestTotal << endl;
	cout << "*** Total amount from deposits: $" << depositTotal << endl;
	cout << endl;
}

// Function that handles investment input from user and returns a validated input
double inputCheck(string t_message) {
	double input;  // Variable to store user input

	// While loop to handle input validation
	while (true) {
		cout << t_message;  // Output argument message that serves as feedback for user
		cin >> input;  // Initialize input with user input
		// Input validation
		if (cin.fail() || (input < 0.0)) {  // Test for NaN or negative input values
			cout << "Please enter a non-negative number." << endl;  // Feedback for user
			cin.clear();  // Reset error flags
			cin.ignore(INT_MAX, '\n');  // Remove chars from input buffer
			continue;  // To next iteration of while loop
		}
		else {  // Input is good
			break;  // Exit loop
		}
	}
	return input;  // Return user input
}

// Function that handles proceeding to reports or exiting program
void menuSelection() {
	bool isGood = false;  // Variable for While loop control; True: exit loop, False: remain in loop
	int input;  // Variable to store user input

	// While loop to handle inputs and input validation
	while (!isGood) {
		cout << "Press 1 to process reports or press 2 to exit: ";  // Feedback for user
		cin >> input;  // Initialize input with user input
		// Input validation
		if (cin.fail()) {  // Test for non-integer input values
			cout << "Please enter the number '1' for option 1 or '2' for option 2." << endl;  // Feedback for user
			cin.clear();  // Reset error flags
			cin.ignore(INT_MAX, '\n');  // Remove chars from input buffer
			continue;  // To next iteration of while loop
		}
		switch (input) {  // Switch on input value
		case 1:  // If the number 1 is input, then process reports
			cout << "Processing reports. One moment please ..." << endl;  // Feedback for user
			this_thread::sleep_for(chrono::seconds(2));  // Create a delay for 2 seconds that gives the impression system is thinking
			isGood = true;  // Exit while loop
			break;  // Exit switch
		case 2:  // If the number 2 is input, then exit program
			cout << "Exiting program. Goodbye." << endl;  // Feedback for user
			isGood = true;  // Exit while loop
			exit(0);  // Exit program with exit code 0 (no errors)
			break;  // Exit switch
		default:  // Handles when user inputs integer other than 1 or 2
			cout << "Please enter the number '1' for option 1 or '2' for option 2." << endl;  // Feedback for user
			cin.clear();  // Reset error flags
			cin.ignore(INT_MAX, '\n');  // Remove chars from input buffer
			break;  // Exit switch
		}
	}
}

// Function that handles displaying investment data
void printInputData(double t_openAmount, double t_depositAmount, double t_annInterest, int t_numYears) {
	cout << endl;
	cout << setw(34) << setfill('*') << "*" << endl;
	cout << setw(11) << setfill('*') << "*" << " Data Input " << setw(11) << "*" << endl;
	cout << fixed << setprecision(2);
	cout << "Initial Investment Amount: $" << t_openAmount << endl;
	cout << "Monthly Deposit: $" << t_depositAmount << endl;
	cout << "Annual Interest: %" << t_annInterest << endl;
	cout << "Number of years: " << t_numYears << endl;
}