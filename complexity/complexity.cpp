#include <iostream>
#include <vector>
using namespace std;

void reverseArr(vector<int> &arr)
{
    int i = 0;
    int j = arr.size() - 1;

    while (i < j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
}

void strReverse(string &rev)
{
    int sz = rev.size() - 1;
    for (int i = 0; i < sz; i++)
    {
        int tmp = rev[i];
        rev[i] = rev[sz];
        rev[sz] = tmp;
        sz--;
    }
    return;
}

int binarySearch(vector<int> arr, int key)
{
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right)
    {
        // FIX: You must add 'left' to the offset
        int mid = left + (right - left) / 2;

        if (arr[mid] == key)
        {
            return mid; // Found it!
        }

        if (arr[mid] < key)
        {
            left = mid + 1;
        }
        else
        {
            // Key is in the left half, move right boundary
            right = mid - 1;
        }
    }
    return -1;
}

int linearSearch(vector<int> &arr, int &target)
{
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == target)
        {
            cout << "Found at index i: " << i << endl;
            return i;
        }
    }
    return -1;
}

int main()
{
    vector<int> arr = {67, 22, 1, 7, 9, 8};
    int tr = 9;
    int value = linearSearch(arr, tr);
    cout << value << endl;
    // reverseArr(arr);
    // for (int x : arr)
    // {
    //     cout << x << " ";
    // }

    string name = "Aditya";
    strReverse(name);
    cout << name << endl;

    return 0;
}