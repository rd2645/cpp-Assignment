#include <iostream>
#include <string>
using namespace std;

// Base Class: Policy
class Policy
{
protected:
    int policyNumber;
    string policyHolderName;
    double sumInsured;
    double basePremium;

public:
    virtual void accept()
    {
        cout << "Enter Policy Number: ";
        cin >> policyNumber;
        cin.ignore();
        cout << "Enter Policy Holder Name: ";
        getline(cin, policyHolderName);
        cout << "Enter Sum Insured: ";
        cin >> sumInsured;
        cout << "Enter Base Premium: ";
        cin >> basePremium;
    }

    virtual void display()
    {
        cout << "\nPolicy Number: " << policyNumber << endl;
        cout << "Policy Holder Name: " << policyHolderName << endl;
        cout << "Sum Insured: " << sumInsured << endl;
        cout << "Base Premium: " << basePremium << endl;
    }

    virtual double calculatePremium() = 0; // pure virtual
    virtual ~Policy() {}
};

// Derived Class: HealthPolicy
class HealthPolicy : public Policy
{
private:
    int age;
    bool criticalIllnessCover;

public:
    void accept() override
    {
        cout << "\n--- Enter Health Policy Details ---\n";
        Policy::accept();
        cout << "Enter Age: ";
        cin >> age;
        cout << "Critical Illness Cover (1=Yes,0=No): ";
        cin >> criticalIllnessCover;
    }

    void display() override
    {
        cout << "\n--- Health Policy Details ---\n";
        Policy::display();
        cout << "Age: " << age << endl;
        cout << "Critical Illness Cover: " << (criticalIllnessCover ? "Yes" : "No") << endl;
    }

    double calculatePremium() override
    {
        double premium = basePremium + (age * 100);
        if (criticalIllnessCover)
            premium += 5000;
        return premium;
    }

    void provideCashlessFacility()
    {
        cout << "Cashless facility available at network hospitals.\n";
    }
};

// Derived Class: VehiclePolicy
class VehiclePolicy : public Policy
{
private:
    string vehicleType;
    int vehicleAge;

public:
    void accept() override
    {
        cout << "\n--- Enter Vehicle Policy Details ---\n";
        Policy::accept();
        cin.ignore();
        cout << "Enter Vehicle Type: ";
        getline(cin, vehicleType);
        cout << "Enter Vehicle Age (years): ";
        cin >> vehicleAge;
    }

    void display() override
    {
        cout << "\n--- Vehicle Policy Details ---\n";
        Policy::display();
        cout << "Vehicle Type: " << vehicleType << endl;
        cout << "Vehicle Age: " << vehicleAge << endl;
    }

    double calculatePremium() override
    {
        double premium = basePremium + (vehicleAge * 500);
        if(vehicleAge > 10)
            premium += 2000;
        return premium;
    }

    void provideRoadsideAssistance()
    {
        cout << "Roadside assistance and towing services available.\n";
    }
};

// Derived Class: LifePolicy
class LifePolicy : public Policy
{
private:
    int policyTerm;
    double bonusRate;

public:
    void accept() override
    {
        cout << "\n--- Enter Life Policy Details ---\n";
        Policy::accept();
        cout << "Enter Policy Term (years): ";
        cin >> policyTerm;
        cout << "Enter Bonus Rate (%): ";
        cin >> bonusRate;
    }

    void display() override
    {
        cout << "\n--- Life Policy Details ---\n";
        Policy::display();
        cout << "Policy Term: " << policyTerm << endl;
        cout << "Bonus Rate: " << bonusRate << "%" << endl;
    }

    double calculatePremium() override
    {
        return basePremium + (policyTerm * 200);
    }

    void displayNomineeBenefits()
    {
        cout << "Nominee and maturity benefits are available as per policy.\n";
    }
};

// Utility Class: PolicyUtility
class PolicyUtility
{
public:
    static void acceptPolicy(Policy* pptr)
    {
        pptr->accept(); // runtime polymorphism
    }

    static void displayPolicy(Policy* pptr)
    {
        pptr->display(); // runtime polymorphism
    }

    static void displayPremium(Policy* pptr)
    {
        cout << "Calculated Premium: " << pptr->calculatePremium() << endl;
    }

    static void invokeSpecialFeature(Policy* pptr)
    {
        if(HealthPolicy* hp = dynamic_cast<HealthPolicy*>(pptr))
        {
            hp->provideCashlessFacility();
        }
        else if(VehiclePolicy* vp = dynamic_cast<VehiclePolicy*>(pptr))
        {
            vp->provideRoadsideAssistance();
        }
        else if(LifePolicy* lp = dynamic_cast<LifePolicy*>(pptr))
        {
            lp->displayNomineeBenefits();
        }
        else
        {
            cout << "Unknown policy type.\n";
        }
    }
};

int main()
{
    Policy* policyArr[5];

    for(int i=0;i<5;i++)
    {
        int choice;
        cout << "\nEnter policy type for index " << i+1 << " (1=Health, 2=Vehicle, 3=Life): ";
        cin >> choice;

        switch(choice)
        {
            case 1: policyArr[i] = new HealthPolicy(); break;
            case 2: policyArr[i] = new VehiclePolicy(); break;
            case 3: policyArr[i] = new LifePolicy(); break;
            default: 
                cout << "Invalid choice, defaulting to HealthPolicy.\n";
                policyArr[i] = new HealthPolicy();
        }

        PolicyUtility::acceptPolicy(policyArr[i]);
    }

    cout << "\n--- Displaying Policy Details ---\n";
    for(int i=0;i<5;i++)
    {
        PolicyUtility::displayPolicy(policyArr[i]);
        PolicyUtility::displayPremium(policyArr[i]);
        PolicyUtility::invokeSpecialFeature(policyArr[i]);
    }

    // Free memory
    for(int i=0;i<5;i++)
        delete policyArr[i];

    return 0;
}