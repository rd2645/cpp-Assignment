#include <iostream>
using namespace std;

// Base Class
class Account
{
protected:
    int accountNumber;
    string accountHolderName;

public:
    void acceptAccountDetails()
    {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Account Holder Name: ";
        cin >> accountHolderName;
    }

    void displayAccountDetails()
    {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
    }
};

// Derived Class 1
class DepositService : virtual public Account
{
protected:
    float depositAmount;

public:
    void acceptDeposit()
    {
        cout << "Enter Deposit Amount: ";
        cin >> depositAmount;
    }

    void displayDeposit()
    {
        cout << "Deposit Amount: " << depositAmount << endl;
    }
};

// Derived Class 2
class LoanService : virtual public Account
{
protected:
    float loanAmount;

public:
    void acceptLoan()
    {
        cout << "Enter Loan Amount: ";
        cin >> loanAmount;
    }

    void displayLoan()
    {
        cout << "Loan Amount: " << loanAmount << endl;
    }
};

// Final Derived Class
class FinancialService : public DepositService, public LoanService
{
public:
    void displayFinancialSummary()
    {
        cout << "\n----- Financial Summary -----" << endl;
        displayAccountDetails();
        displayDeposit();
        displayLoan();
    }
};

int main()
{
    FinancialService obj;

    obj.acceptAccountDetails();
    obj.acceptDeposit();
    obj.acceptLoan();

    obj.displayFinancialSummary();

    return 0;
}