#include <iostream>
using namespace std;

int calculateLength(char word[])
{
    int count = 0;

    while (word[count] != '\0')
    {
        count++;
    }

    return count;
}

int main()
{
    char word[100];

    cin >> word;

    cout << "Length of the words is: " << calculateLength(word);

    return 0;
}

