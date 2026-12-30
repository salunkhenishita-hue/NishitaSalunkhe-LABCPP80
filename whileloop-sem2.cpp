
#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    int i = 0;

    cout << "Enter 5 array elements:\n";

    while(i < 5)
    {
        cin >> arr[i];
        i++;
    }

    cout << "\nArray elements are:\n";

    i = 0;

    while(i < 5)
    {
        cout << arr[i] << " ";
        i++;
    }

    return 0;
}
