#include <iostream>
using namespace std;

int main()
{
    int num, largest;

    cout << "Enter 10 numbers:" << endl;

    for (int i = 1; i <= 10; i++)
    {
        cin >> num;

        if (i == 1)
        {
            largest = num;
        }
        else if (num > largest)
        {
            largest = num;
        }
    }

    cout << "Largest number is: " << largest;

    return 0;
}