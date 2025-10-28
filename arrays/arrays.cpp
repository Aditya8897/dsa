#include <iostream>
#include <string>

// Find maximum and minimum in array
int main()
{

    double arr[] = {89, 2, 25, 4, 5, 5677, 32224, 5645, 2123, 67544335, 32, 1.5};
    int max = arr[0];
    int min = arr[0];
    int n = sizeof(arr) / sizeof(int);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        else if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    std::cout << "Maximum element is: " << max << std::endl;
    std::cout << "Minimum element is: " << min << std::endl;
}
