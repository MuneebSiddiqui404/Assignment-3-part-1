#include <iostream>
using namespace std;

int calculateLowest(int arr[], int size)
{
    int lowest = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < lowest)
            lowest = arr[i];
    }

    return lowest;
}

int calculateHighest(int arr[], int size)
{
    int highest = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > highest)
            highest = arr[i];
    }

    return highest;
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

    cout << "Lowest Score: " << calculateLowest(scores, N) << endl;
    cout << "Highest Score: " << calculateHighest(scores, N);

    return 0;
}

