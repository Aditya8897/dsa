#include <iostream>
#include <string>
// Reverse an array
int main()
{
    int arr[] = {67, 23, 45, 89};
    int n = sizeof(arr) / sizeof(int);
    int reversed[n]; // temp array
    int ind = 0;
    for (int i = n - 1; i >= 0; i--) {
        reversed[ind++] = arr[i];
    }

    // copy back if you want
    for (int i = 0; i < n; i++) {
        arr[i] = reversed[i];
        std::cout << arr[i] << " ";
    }
    return 0;
}
