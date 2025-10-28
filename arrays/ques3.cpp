#include <iostream>
#include <string>
// Sort an array using bubble sort
int main()
{
    int arr[] = {12, 34, 1, 23, 76, 2, 3};
    int n = sizeof(arr) / sizeof(int);
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for (int x : arr)
    {
        std::cout << "Sortred Array Element: " << x << std::endl;
    }
}