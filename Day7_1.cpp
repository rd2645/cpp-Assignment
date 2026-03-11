#include <iostream>
#include <string>
using namespace std;

// Abstract Base Class
class InsurancePolicy
{
protected:
    int policyId;
    string policyHolderName;
    double sumInsured;

public:
    virtual void acceptPolicyDetails()
    {
        cout << "Enter Policy ID: ";
        cin >> policyId;
        cin.ignore();
        cout << "Enter Policy Holder Name: ";
        getline(cin, policyHolderName);
        cout << "Enter Sum Insured: ";
        cin >> sumInsured;
    }

    virtual void displayPolicyDetails()
    {
        cout << "\nPolicy ID: " << policyId << endl;
        cout << "Policy Holder Name: " << policyHolderName << endl;
        cout << "Sum Insured: " << sumInsured << endl;
    }

    virtual double calculatePremium() = 0; // Pure virtual
    virtual ~InsurancePolicy() {}
};

// Derived Class: LifeInsurance
class LifeInsurance : public InsurancePolicy
{
private:
    int age;

public:
    void acceptPolicyDetails() override
    {
        cout << "\n--- Enter Life Insurance Details ---\n";
        InsurancePolicy::acceptPolicyDetails();
        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPolicyDetails() override
    {
        cout << "\n--- Life Insurance Policy Details ---\n";
        InsurancePolicy::displayPolicyDetails();
        cout << "Age: " << age << endl;
    }

    double calculatePremium() override
    {
        return (sumInsured * 0.02) + (age * 100);
    }
};

// Derived Class: HealthInsurance
class HealthInsurance : public InsurancePolicy
{
private:
    int numberOfFamilyMembers;

public:
    void acceptPolicyDetails() override
    {
        cout << "\n--- Enter Health Insurance Details ---\n";
        InsurancePolicy::acceptPolicyDetails();
        cout << "Enter Number of Family Members: ";
        cin >> numberOfFamilyMembers;
    }

    void displayPolicyDetails() override
    {
        cout << "\n--- Health Insurance Policy Details ---\n";
        InsurancePolicy::displayPolicyDetails();
        cout << "Number of Family Members: " << numberOfFamilyMembers << endl;
    }

    double calculatePremium() override
    {
        return (sumInsured * 0.015) + (numberOfFamilyMembers * 2000);
    }
};

// Utility Class: PolicyUtility
class PolicyUtility
{
public:
    static void showCompanyPolicyRules(InsurancePolicy* ptr)
    {
        ptr->displayPolicyDetails();               // runtime polymorphism
        cout << "Calculated Premium: " << ptr->calculatePremium() << endl;
    }
};

int main()
{
    const int SIZE = 4;
    InsurancePolicy* policies[SIZE];

    for(int i = 0; i < SIZE; i++)
    {
        int choice;
        cout << "\nEnter Policy Type for Policy " << i+1 << " (1=Life, 2=Health): ";
        cin >> choice;

        if(choice == 1)
            policies[i] = new LifeInsurance();
        else
            policies[i] = new HealthInsurance();

        policies[i]->acceptPolicyDetails();
    }

    cout << "\n\n--- Displaying Policy Details and Premiums ---\n";
    for(int i = 0; i < SIZE; i++)
    {
        PolicyUtility::showCompanyPolicyRules(policies[i]);
    }

    // Free dynamically allocated memory
    for(int i = 0; i < SIZE; i++)
        delete policies[i];

    return 0;
}