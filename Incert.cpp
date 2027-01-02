
#include <iostream>
using namespace std;

int main()
{
    int a[100], n, element, pos, i;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";

    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter element to insert: ";
    cin >> element;

    cout << "Enter position: ";
    cin >> pos;

    // Shift elements to the right
    for(i = n; i >= pos; i--)
    {
        a[i] = a[i - 1];
    }

    // Insert new element
    a[pos - 1] = element;

    n++;

    cout << "Array after insertion: ";

    for(i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}
