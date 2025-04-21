#ifndef MY_CALCULATIONS_H_
#define MY_CALCULATIONS_H_

// Class that handles necessary calculations
class MyCalculations {
	// Function declarations; function descriptions can be found with respective function definitions
	public:
		int calcNumMonths(int t_numYears);
		double calcTotal(double t_openAmount, double t_depositAmount);
		double calcMonthInterest(double t_totalAmount, double t_annInterestRate);
		double calcClosingBalance(double t_interestDiv, double t_totalAmount);
		double calcEarnedInterest(double t_startAmount, double t_endAmount, double t_depositAmount);
};

#endif  // MY_CALCULATIONS_H_