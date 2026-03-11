#include <iostream>
using namespace std;

class Vehicle
{
private:
    string vehicleNumber;
    string brand;
    string model;
    float price;
    float mileage;

public:

    // Default Constructor
    Vehicle()
    {
        vehicleNumber = "Not Registered";
        brand = "Unknown";
        model = "Unknown";
        price = 0.0;
        mileage = 0.0;
    }

    // Parameterized Constructor
    Vehicle(string num, string b, string m, float p, float mi)
    {
        vehicleNumber = num;
        brand = b;
        model = m;
        price = p;
        mileage = mi;
    }

    // Accept Function
    void accept()
    {
        cout << "Enter Vehicle Number: ";
        cin >> vehicleNumber;

        cin.ignore();

        cout << "Enter Brand: ";
        getline(cin, brand);

        cout << "Enter Model: ";
        getline(cin, model);

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Mileage: ";
        cin >> mileage;
    }

    // Display Function
    void display()
    {
        cout << "\nVehicle Details:" << endl;
        cout << "Number: " << vehicleNumber << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: " << price << endl;
        cout << "Mileage: " << mileage << endl;
    }

    // Getter Methods
    string getVehicleNumber()
    {
        return vehicleNumber;
    }

    string getBrand()
    {
        return brand;
    }

    string getModel()
    {
        return model;
    }

    float getPrice()
    {
        return price;
    }

    float getMileage()
    {
        return mileage;
    }

    // Setter Methods
    void setVehicleNumber(string num)
    {
        vehicleNumber = num;
    }

    void setBrand(string b)
    {
        brand = b;
    }

    void setModel(string m)
    {
        model = m;
    }

    void setPrice(float p)
    {
        price = p;
    }

    void setMileage(float mi)
    {
        mileage = mi;
    }

    // Calculate Resale Value
    float calculateResaleValue()
    {
        return price * 0.80;
    }
};

int main()
{
    Vehicle v;

    // Accept details
    v.accept();

    // Display details
    v.display();

    // Update price using setter
    float newPrice;
    cout << "\nEnter Updated Price: ";
    cin >> newPrice;
    v.setPrice(newPrice);

    // Print updated price using getter
    cout << "Updated Price: " << v.getPrice() << endl;

    // Display resale value
    cout << "Resale Value: " << v.calculateResaleValue() << endl;

    return 0;
}