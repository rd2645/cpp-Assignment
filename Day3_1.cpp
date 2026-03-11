#include <iostream>
using namespace std;

class ArrayOperations
{
private:
    int *arr;
    int n;

public:
    void accept()
    {
        cout << "Enter size of array: ";
        cin >> n;

        arr = new int[n];

        cout << "Enter " << n << " elements:\n";
        for(int i = 0; i < n; i++)
            cin >> arr[i];
    }

    void display()
    {
        cout << "Array elements: ";
        for(int i = 0; i < n; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    void maxMin()
    {
        int max = arr[0], min = arr[0];

        for(int i = 1; i < n; i++)
        {
            if(arr[i] > max) max = arr[i];
            if(arr[i] < min) min = arr[i];
        }

        cout << "Maximum: " << max << endl;
        cout << "Minimum: " << min << endl;
    }

    void sumAverage()
    {
        int sum = 0;

        for(int i = 0; i < n; i++)
            sum += arr[i];

        cout << "Sum: " << sum << endl;
        cout << "Average: " << (float)sum/n << endl;
    }

    void search()
    {
        int key, found = 0;
        cout << "Enter element to search: ";
        cin >> key;

        for(int i = 0; i < n; i++)
        {
            if(arr[i] == key)
            {
                cout << "Element found at position " << i+1 << endl;
                found = 1;
                break;
            }
        }

        if(found == 0)
            cout << "Element not found\n";
    }
};

int main()
{
    ArrayOperations obj;
    int choice;

    obj.accept();

    do
    {
        cout << "\n1.Display\n2.Max & Min\n3.Sum & Average\n4.Search\n5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1: obj.display(); break;
            case 2: obj.maxMin(); break;
            case 3: obj.sumAverage(); break;
            case 4: obj.search(); break;
        }

    } while(choice != 5);

    return 0;
}