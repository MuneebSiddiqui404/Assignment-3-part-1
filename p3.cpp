#include <iostream>
using namespace std;

int calculatePower(int base, int exponent)
{
    int result = 1;

    for (int i = 1; i <= exponent; i++)
    {
        result *= base;
    }

    return result;
}

int main()
{
    int base, exponent;
    cin >> base >> exponent;

    cout << base << " raised to the power " << exponent << " is: ";
    cout << calculatePower(base, exponent);

    return 0;
}

