#ifndef MY_VALUES_H_
#define MY_VALUES_H_

// Class that handles getting/setting values
class MyValues {
	public:
		// Mutator and Accessor function declarations; Descriptions are with function definitions
		MyValues();
		void setYears(int t_numYears);
		int getYears();
		void setOpenAmount(double t_openAmount);
		double getOpenAmount();
		void setDepositAmount(double t_depositAmount); 
		double getDepositAmount();
		void setAnnInterestRate(double t_annInterestRate);
		double getAnnInterestRate();
		void setTotal(double t_totalAmount);
		double getTotal();
		void setInterest(double t_interestDiv);
		double getInterest();
		void setClosingBal(double t_closingBal);
		double getClosingBal();
		void setNumMonths(int t_numMonths);
		int getNumMonths();
		void setEarnedInterest(double t_earnedInterest);
		double getEarnedInterest();

	private:
		double m_earnedInterest;  // Stores earned interest amount
		int m_numYears;  // Stores the duration of the investment in years
		double m_openAmount;  // Stores the initial investment amount
		double m_depositAmount;  // Stores the monthly deposit amount
		double m_annInterestRate;  // Stores the annual interest rate 
		double m_interestDiv;  // Stores the interest dividend
		double m_closingBal;  // Stores the closing balance 
		double m_totalAmount;  // Stores the total amount from deposit and initial investment
		int m_numMonths;  // Stores the duration of the investment in months
};

#endif  // MY_VALUES_H_