#include <iostream>
using namespace std;

// Base Class: MedicalStaff
class MedicalStaff
{
protected:
    int staffId;
    string name;
    int age;
    string contactNumber;

public:
    void acceptStaffDetails()
    {
        cout << "Enter Staff ID: ";
        cin >> staffId;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();
        cout << "Enter Contact Number: ";
        getline(cin, contactNumber);
    }

    void displayStaffDetails()
    {
        cout << "Staff ID: " << staffId << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact Number: " << contactNumber << endl;
    }
};

// Derived Class: Doctor
class Doctor : public MedicalStaff
{
private:
    string specialization;
    float consultationFee;
    int experience; // in years
    int estimatedPatientsPerMonth;

public:
    void acceptDoctorDetails()
    {
        cout << "\n--- Enter Doctor Details ---\n";
        acceptStaffDetails();
        cin.ignore();
        cout << "Enter Specialization: ";
        getline(cin, specialization);
        cout << "Enter Consultation Fee: ";
        cin >> consultationFee;
        cout << "Enter Experience (years): ";
        cin >> experience;
        cout << "Enter Estimated Patients per Month: ";
        cin >> estimatedPatientsPerMonth;
    }

    void displayDoctorDetails()
    {
        cout << "\n--- Doctor Details ---\n";
        displayStaffDetails();
        cout << "Specialization: " << specialization << endl;
        cout << "Consultation Fee: " << consultationFee << endl;
        cout << "Experience: " << experience << " years" << endl;
        cout << "Yearly Income: " << consultationFee * estimatedPatientsPerMonth * 12 << endl;
    }
};

// Derived Class: Nurse
class Nurse : public MedicalStaff
{
private:
    string shift;       // Day/Night
    string wardAssigned;
    float salary;

public:
    void acceptNurseDetails()
    {
        cout << "\n--- Enter Nurse Details ---\n";
        acceptStaffDetails();
        cin.ignore();
        cout << "Enter Shift (Day/Night): ";
        getline(cin, shift);
        cout << "Enter Ward Assigned: ";
        getline(cin, wardAssigned);
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayNurseDetails()
    {
        cout << "\n--- Nurse Details ---\n";
        displayStaffDetails();
        cout << "Shift: " << shift << endl;
        cout << "Ward Assigned: " << wardAssigned << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Derived Class: LabTechnician
class LabTechnician : public MedicalStaff
{
private:
    string labType;
    int numberOfTestsPerDay;
    float salary;

public:
    void acceptLabTechnicianDetails()
    {
        cout << "\n--- Enter Lab Technician Details ---\n";
        acceptStaffDetails();
        cin.ignore();
        cout << "Enter Lab Type: ";
        getline(cin, labType);
        cout << "Enter Number of Tests Handled per Day: ";
        cin >> numberOfTestsPerDay;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayLabTechnicianDetails()
    {
        cout << "\n--- Lab Technician Details ---\n";
        displayStaffDetails();
        cout << "Lab Type: " << labType << endl;
        cout << "Number of Tests Handled per Day: " << numberOfTestsPerDay << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    Doctor doc;
    Nurse nurse;
    LabTechnician labTech;

    // Accept details
    doc.acceptDoctorDetails();
    nurse.acceptNurseDetails();
    labTech.acceptLabTechnicianDetails();

    // Display details
    doc.displayDoctorDetails();
    nurse.displayNurseDetails();
    labTech.displayLabTechnicianDetails();

    return 0;
}