#include <iostream>
#include <string>
using namespace std;

class Human
{
public:
    int age;
    void sayHello()
    {
        cout << "Human Said Hello" << endl;
    }
    int sayHello(int h)
    {
        cout << "Human Said Hello" << endl;
        return h;
    }

    inline int getAge()
    {
        return (age > 18) ? age : 0;
    }

    void operator+(const Human &obj)
    {
        int v1 = this->age;
        int v2 = obj.age;

        cout << "Output: " << v2 - v1 << endl;
    }
};

int main()
{
    Human h1, h2;
    h1.age = 40;
    h2.age = 50;
    h1.operator+(h2);
}