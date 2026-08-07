#include <iostream>
using namespace std;

bool linearSearch(char arr[], int size, char target)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
            return true;
    }

    return false;
}

int main()
{
    char team[] = {'z', 'u', 'h', 'f', 'e', 'i', 'a', 'h', 'm', 'k', 't'};
    int size = 11;

    char target;
    cin >> target;

    if (linearSearch(team, size, target))
        cout << "Player is in the team";
    else
        cout << "Player not found";

    return 0;
}

