#include <iostream>
using namespace std;

int main()
{
    int num, largest, second;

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
            second = largest;
            largest = num;
        }
        else if (i == 2 || num > second)
        {
            second = num;
        }
    }

    cout << "Second largest number is: " << second;

    return 0;
}