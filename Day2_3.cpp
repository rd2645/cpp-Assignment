#include <iostream>
using namespace std;

class Product
{
private:
    int productId;
    string productName;
    float price;
    int quantity;

    static int productCount;   // Static Data Member

public:

    // Default Constructor
    Product()
    {
        productId = 0;
        productName = "Not Available";
        price = 0.0;
        quantity = 0;
        productCount++;   // Increment count when object is created
    }

    // Accept Function
    void accept()
    {
        cout << "Enter Product ID: ";
        cin >> productId;

        cin.ignore();

        cout << "Enter Product Name: ";
        getline(cin, productName);

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Quantity: ";
        cin >> quantity;
    }

    // Display Function
    void display()
    {
        cout << "\nProduct Details:" << endl;
        cout << "ID: " << productId << endl;
        cout << "Name: " << productName << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
    }

    // Getter Methods
    int getProductId()
    {
        return productId;
    }

    string getProductName()
    {
        return productName;
    }

    float getPrice()
    {
        return price;
    }

    int getQuantity()
    {
        return quantity;
    }

    // Setter Methods
    void setProductId(int id)
    {
        productId = id;
    }

    void setProductName(string name)
    {
        productName = name;
    }

    void setPrice(float p)
    {
        price = p;
    }

    void setQuantity(int q)
    {
        quantity = q;
    }

    // Calculate Total Value
    float calculateTotalValue()
    {
        return price * quantity;
    }

    // Static Member Function
    static void showProductCount()
    {
        cout << "\nTotal Products Created: " << productCount << endl;
    }
};

// Static variable definition outside class
int Product::productCount = 0;

int main()
{
    Product p1, p2, p3;

    cout << "Enter details for Product 1\n";
    p1.accept();

    cout << "\nEnter details for Product 2\n";
    p2.accept();

    cout << "\nEnter details for Product 3\n";
    p3.accept();

    cout << "\n--- Product Information ---\n";
    p1.display();
    cout << "Total Stock Value: " << p1.calculateTotalValue() << endl;

    p2.display();
    cout << "Total Stock Value: " << p2.calculateTotalValue() << endl;

    p3.display();
    cout << "Total Stock Value: " << p3.calculateTotalValue() << endl;

    // Call static function using class name
    Product::showProductCount();

    return 0;
}