#include <iostream>
#include <string>
using namespace std;

// string reversal
int main()
{
    string str = "Aditya";
    int n = str.length();
    for (int i = n - 1; i >= 0; i--)
    {
        cout << str[i];
    }
    return 0;
}