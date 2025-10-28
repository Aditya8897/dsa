#include <iostream>
#include <string>
// Find the index of the target element in the array

int main()
{
    int arr[] = {67, 23, 65, 78, 12, 45};
    int n = sizeof(arr) / sizeof(int);
    int target = 78;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            std::cout << "Element found at index: " << i << std::endl;
            break;
        }
        else if (i == n - 1)
        {
            std::cout << "Element not found in array" << "\n";
        }
    }
}