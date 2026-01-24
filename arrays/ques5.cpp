#include <iostream>
#include <string>

using namespace std;
// Ques Find Largest Number in the Array

int largestNumber()
{
    int arr[] = {23, 1, 45, 3, 12, 78};

    int SIZE = sizeof(arr) / sizeof(int);
    int maxElement = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] > maxElement)
        {
            maxElement = arr[i];
        }
    }
    return maxElement;
}

int findSingle()
{
    int arr[] = {
        4,
        1,
        2,
        1,
        2,
        7,
        5,
        4,
        5,
        2,
        45,
        52,
        12,
    };

    int SIZE = sizeof(arr) / sizeof(int);

    for (int i = 0; i < SIZE; i++)
    {
        int count = 0;
        for (int j = 0; j < SIZE; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }
        if (count == 1)
        {
            return arr[i];
        }
    }
    return -1;
}

int main()
{
    cout << findSingle()
         << endl;
}