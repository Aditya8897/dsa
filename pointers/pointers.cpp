#include <iostream>
#include <string>
using namespace std;

int main()
{
    int *ptr = nullptr;
    int _velocity = 9.8;
    ptr = &_velocity;
    cout << "The value of velocity is: " << *ptr << endl;
    cout << "The address of velocity is: " << ptr << endl;
    *(ptr + 1);
    return 0;
}