#include <iostream>
using namespace std;

int A(int arr[], int n, int p)
{
    for(int i = 0; i < n; i++)
    {
        if(arr[i] == p)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int n, p;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter value to search: ";
    cin >> p;

    int result = A(arr, n, p);

    if(result != -1)
        cout << "Element found at index: " << result;
    else
        cout << "Element not found";

    return 0;
}
