 #include <iostream>
#include <iomanip>
using namespace std;

double calculateAverage(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return (double)sum / size;
}

int main()
{
    int N;
    cin >> N;

    int scores[N];

    for (int i = 0; i < N; i++)
    {
        cin >> scores[i];
    }

    cout << fixed << setprecision(2);
    cout << calculateAverage(scores, N);

    return 0;
}

