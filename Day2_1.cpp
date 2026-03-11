#include <iostream>
using namespace std;

class Book
{
private:
    int bookId;
    string title;
    string author;
    float price;
    int quantity;

public:

    // Default Constructor
    Book()
    {
        bookId = 0;
        title = "Not Available";
        author = "Unknown";
        price = 0.0;
        quantity = 0;
    }

    // Parameterized Constructor
    Book(int id, string t, string a, float p, int q)
    {
        bookId = id;
        title = t;
        author = a;
        price = p;
        quantity = q;
    }

    // Accept Function
    void accept()
    {
        cout << "Enter Book ID: ";
        cin >> bookId;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Quantity: ";
        cin >> quantity;
    }

    // Display Function
    void display()
    {
        cout << "\nBook Details:" << endl;
        cout << "ID: " << bookId << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
    }

    // Getter Methods
    int getBookId()
    {
        return bookId;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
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
    void setBookId(int id)
    {
        bookId = id;
    }

    void setTitle(string t)
    {
        title = t;
    }

    void setAuthor(string a)
    {
        author = a;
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
};

int main()
{
    Book b;

    // Accept book details
    b.accept();

    // Display book details
    b.display();

    // Modify price using setter
    float newPrice;
    cout << "\nEnter New Price: ";
    cin >> newPrice;
    b.setPrice(newPrice);

    // Display updated price
    cout << "Updated Price: " << b.getPrice() << endl;

    // Display total stock value
    cout << "Total Stock Value: " << b.calculateTotalValue() << endl;

    return 0;
}