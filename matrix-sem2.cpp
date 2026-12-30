
#include <iostream>
using namespace std;

int main()
{
    int A[4][4], B[4][4];
    int sum[4][4], sub[4][4];
    int mul[4][4];
    float div[4][4];

    // Input first matrix
    cout << "Enter elements of first 4x4 matrix:\n";
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            cin >> A[i][j];
        }
    }

    // Input second matrix
    cout << "\nEnter elements of second 4x4 matrix:\n";
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            cin >> B[i][j];
        }
    }

    // Addition and Subtraction
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            sum[i][j] = A[i][j] + B[i][j];
            sub[i][j] = A[i][j] - B[i][j];
        }
    }

    // Multiplication
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            mul[i][j] = 0;

            for(int k = 0; k < 4; k++)
            {
                mul[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Division (element-wise)
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            if(B[i][j] != 0)
                div[i][j] = (float)A[i][j] / B[i][j];
            else
                div[i][j] = 0;
        }
    }

    // Display Addition
    cout << "\nAddition of matrices:\n";
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
            cout << sum[i][j] << "\t";
        cout << endl;
    }

    // Display Subtraction
    cout << "\nSubtraction of matrices:\n";
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
            cout << sub[i][j] << "\t";
        cout << endl;
    }

    // Display Multiplication
    cout << "\nMultiplication of matrices:\n";
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
            cout << mul[i][j] << "\t";
        cout << endl;
    }

    // Display Division
    cout << "\nDivision of matrices (element-wise):\n";
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 4; j++)
            cout << div[i][j] << "\t";
        cout << endl;
    }

    return 0;
}
