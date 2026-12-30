
#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    int i = 0;

    cout << "Enter 5 array elements:\n";

    do
    {
        cin >> arr[i];
        i++;
    }
    while(i < 5);

    cout << "\nArray elements are:\n";

    i = 0;

    do
    {
        cout << arr[i] << " ";
        i++;
    }
    while(i < 5);

    return 0;
}
