#include <iostream>
using namespace std;

// Base Class: Staff
class Staff
{
protected:
    int staffId;
    string name;
    double salary;

public:
    virtual void accept()
    {
        cout << "Enter Staff ID: ";
        cin >> staffId;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Salary: ";
        cin >> salary;
    }

    virtual void display()
    {
        cout << "Staff ID: " << staffId << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }

    virtual double calculateBonus()
    {
        return 0;
    }

    virtual ~Staff() {} // Virtual destructor
};

// Derived Class: Doctor
class Doctor : public Staff
{
private:
    string specialization;
    int numberOfSurgeries;

public:
    void accept() override
    {
        cout << "\n--- Enter Doctor Details ---\n";
        Staff::accept();
        cin.ignore();
        cout << "Enter Specialization: ";
        getline(cin, specialization);
        cout << "Enter Number of Surgeries: ";
        cin >> numberOfSurgeries;
    }

    void display() override
    {
        cout << "\n--- Doctor Details ---\n";
        Staff::display();
        cout << "Specialization: " << specialization << endl;
        cout << "Number of Surgeries: " << numberOfSurgeries << endl;
        cout << "Bonus: " << calculateBonus() << endl;
    }

    double calculateBonus() override
    {
        return salary * 0.20 + (numberOfSurgeries * 500);
    }
};

// Derived Class: Nurse
class Nurse : public Staff
{
private:
    int overtimeHours;
    string wardAssigned;

public:
    void accept() override
    {
        cout << "\n--- Enter Nurse Details ---\n";
        Staff::accept();
        cin.ignore();
        cout << "Enter Overtime Hours: ";
        cin >> overtimeHours;
        cin.ignore();
        cout << "Enter Ward Assigned: ";
        getline(cin, wardAssigned);
    }

    void display() override
    {
        cout << "\n--- Nurse Details ---\n";
        Staff::display();
        cout << "Overtime Hours: " << overtimeHours << endl;
        cout << "Ward Assigned: " << wardAssigned << endl;
        cout << "Bonus: " << calculateBonus() << endl;
    }

    double calculateBonus() override
    {
        return salary * 0.10 + (overtimeHours * 200);
    }
};

// Utility Class: StaffUtility (Static Functions)
class StaffUtility
{
public:
    static void acceptStaff(Staff* sptr)
    {
        sptr->accept();
    }

    static void displayStaff(Staff* sptr)
    {
        sptr->display();
    }
};

int main()
{
    Staff* staffArr[5];

    for (int i = 0; i < 5; i++)
    {
        int choice;
        cout << "\nEnter type of staff for index " << i+1 << " (1=Doctor, 2=Nurse): ";
        cin >> choice;

        if (choice == 1)
        {
            staffArr[i] = new Doctor();
        }
        else if (choice == 2)
        {
            staffArr[i] = new Nurse();
        }
        else
        {
            cout << "Invalid choice. Defaulting to Nurse.\n";
            staffArr[i] = new Nurse();
        }

        StaffUtility::acceptStaff(staffArr[i]);
    }

    cout << "\n\n--- Displaying Staff Details ---\n";
    for (int i = 0; i < 5; i++)
    {
        StaffUtility::displayStaff(staffArr[i]);
    }

    // Free memory
    for (int i = 0; i < 5; i++)
        delete staffArr[i];

    return 0;
}