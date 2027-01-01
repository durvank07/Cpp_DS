
#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {75, 80, 90, 85, 70};
    int search;
    int found = 0;

    cout << "Enter element to search: ";
    cin >> search;

    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == search)
        {
            cout << "Element found at index " << i << endl;
            found = 1;
            break;
        }
    }
    if(found == 0)
    {
        cout << "Element not found" << endl;
    }
    return 0;
}
