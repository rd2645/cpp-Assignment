#include <iostream>
#include <string>
using namespace std;

// Author Class
class Author
{
private:
    string authorName;
    string country;

public:
    void acceptAuthor()
    {
        cin.ignore();
        cout << "Enter Author Name: ";
        getline(cin, authorName);
        cout << "Enter Country: ";
        getline(cin, country);
    }

    void displayAuthor()
    {
        cout << "Author Name: " << authorName << endl;
        cout << "Country: " << country << endl;
    }

    string getAuthorName() { return authorName; }
};

// Book Class (Contains Author object)
class Book
{
private:
    int bookId;
    string bookTitle;
    float price;
    Author author;  // Containment: Book "has-a" Author

public:
    void acceptBook()
    {
        cout << "Enter Book ID: ";
        cin >> bookId;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, bookTitle);

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Author Details:\n";
        author.acceptAuthor();
    }

    void displayBook()
    {
        cout << "\nBook ID: " << bookId << endl;
        cout << "Book Title: " << bookTitle << endl;
        cout << "Price: " << price << endl;
        author.displayAuthor();
    }

    int getBookId() { return bookId; }
    string getAuthorName() { return author.getAuthorName(); }
};

// Utility Class for array operations
class PrintToScreen
{
public:
    static void acceptBooks(Book b[], int n)
    {
        for(int i=0; i<n; i++)
        {
            cout << "\nEnter details for Book " << i+1 << ":\n";
            b[i].acceptBook();
        }
    }

    static void displayBooks(Book b[], int n)
    {
        cout << "\n--- All Book Details ---\n";
        for(int i=0; i<n; i++)
        {
            cout << "\nBook " << i+1 << ":\n";
            b[i].displayBook();
        }
    }

    static void searchById(Book b[], int n, int id)
    {
        bool found = false;
        for(int i=0; i<n; i++)
        {
            if(b[i].getBookId() == id)
            {
                cout << "\nBook Found:\n";
                b[i].displayBook();
                found = true;
                break;
            }
        }

        if(!found)
            cout << "Book with ID " << id << " not found.\n";
    }

    static void searchByAuthor(Book b[], int n, string authorName)
    {
        bool found = false;
        cout << "\nBooks by " << authorName << ":\n";
        for(int i=0; i<n; i++)
        {
            if(b[i].getAuthorName() == authorName)
            {
                b[i].displayBook();
                found = true;
            }
        }

        if(!found)
            cout << "No books found by author " << authorName << ".\n";
    }
};

int main()
{
    const int SIZE = 3;
    Book books[SIZE];

    // Accept books
    PrintToScreen::acceptBooks(books, SIZE);

    // Display all books
    PrintToScreen::displayBooks(books, SIZE);

    // Search by Book ID
    int searchId;
    cout << "\nEnter Book ID to search: ";
    cin >> searchId;
    PrintToScreen::searchById(books, SIZE, searchId);

    // Search by Author
    cin.ignore();
    string searchAuthor;
    cout << "\nEnter Author Name to search: ";
    getline(cin, searchAuthor);
    PrintToScreen::searchByAuthor(books, SIZE, searchAuthor);

    return 0;
}