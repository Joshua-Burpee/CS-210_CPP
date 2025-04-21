#include "MyValues.h"
using namespace std;

// Constructor with default values
MyValues::MyValues() : m_numYears(-1), m_openAmount(-1.0), m_depositAmount(-1.0), m_annInterestRate(-1.0), 
	m_interestDiv(-1.0), m_closingBal(-1.0), m_totalAmount(-1.0), m_numMonths(-1), m_earnedInterest(-1.0) {}

// Mutator for m_numYears
void MyValues::setYears(int t_numMonths) {
	m_numYears = t_numMonths;
}
// Accessor for m_numYears
int MyValues::getYears() {
	return m_numYears;
}

// Mutator for m_openAmount
void MyValues::setOpenAmount(double t_openAmount) {
	m_openAmount = t_openAmount;
}
// Accessor for m_openAmount
double MyValues::getOpenAmount() {
	return m_openAmount;
}

// Mutator for m_depositAmount
void MyValues::setDepositAmount(double t_depositAmount) {
	m_depositAmount = t_depositAmount;
}
// Accessor for m_depositAmount
double MyValues::getDepositAmount() {
	return m_depositAmount;
}

// Mutator for m_annInterestRate
void MyValues::setAnnInterestRate(double t_annInterestRate) {
	m_annInterestRate = t_annInterestRate;
}
// Accessor for m_annInterestRate
double MyValues::getAnnInterestRate() {
	return m_annInterestRate;
}

// Mutator for m_totalAmount
void MyValues::setTotal(double t_totalAmount) {
	m_totalAmount = t_totalAmount;
}
// Accessor for m_totalAmount
double MyValues::getTotal() {
	return m_totalAmount;
}

// Mutator for m_interestDiv
void MyValues::setInterest(double t_interestDiv) {
	m_interestDiv = t_interestDiv;
}
// Accessor for m_interestDiv
double MyValues::getInterest() {
	return m_interestDiv;
}

// Mutator for m_closingBal
void MyValues::setClosingBal(double t_closingBal) {
	m_closingBal = t_closingBal;
}
// Accessor for m_closingBal
double MyValues::getClosingBal() {
	return m_closingBal;
}

// Mutator for m_numMonths
void MyValues::setNumMonths(int t_numMonths) {
	m_numMonths = t_numMonths;
}
// Accessor for m_numMonths
int MyValues::getNumMonths() {
	return m_numMonths;
}

// Mutator for m_earnedInterest
void MyValues::setEarnedInterest(double t_earnedInterest) {
	m_earnedInterest = t_earnedInterest;
}
// Accessor for m_earnedInterest
double MyValues::getEarnedInterest() {
	return m_earnedInterest;
}
