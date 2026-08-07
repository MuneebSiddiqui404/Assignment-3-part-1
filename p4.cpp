#include <iostream>
using namespace std;

double calculateVoltage(double current, double resistance)
{
    return current * resistance;
}

int main()
{
    double current, resistance;

    cin >> current >> resistance;

    cout << "Total Voltage: ";
    cout << calculateVoltage(current, resistance) << " V";

    return 0;
}

