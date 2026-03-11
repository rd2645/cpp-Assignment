#include <iostream>
using namespace std;

class DynamicArray
{
private:
    int *arr;
    int n;

public:

    // Constructor (Dynamic Memory Allocation)
    DynamicArray(int size)
    {
        n = size;
        arr = new int[n];
        cout << "Memory allocated for " << n << " elements.\n";
    }

    // Accept elements
    void accept()
    {
        cout << "Enter " << n << " elements:\n";
        for(int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
    }

    // Display elements
    void display()
    {
        cout << "Array elements are: ";
        for(int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Find maximum element
    void findMax()
    {
        int max = arr[0];

        for(int i = 1; i < n; i++)
        {
            if(arr[i] > max)
                max = arr[i];
        }

        cout << "Maximum element: " << max << endl;
    }

    // Destructor (Memory Deallocation)
    ~DynamicArray()
    {
        delete[] arr;
        cout << "Memory successfully released.\n";
    }
};

int main()
{
    int size;

    cout << "Enter size of array: ";
    cin >> size;

    DynamicArray obj(size);

    obj.accept();
    obj.display();
    obj.findMax();

    return 0;
}