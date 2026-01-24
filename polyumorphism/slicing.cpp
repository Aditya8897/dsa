#include <iostream>
using namespace std;

class Base
{
public:
    int a;
    double b;
    Base()
    {
        cout << "Constructor Invoked" << endl;
    }
    Base(const int &a, const double &d)
    {
        cout << "Param Const Call" << endl;
        this->a = a;
        this->b = d;
    }

    virtual void print()
    {
        cout << "Base class" << endl;
    }
};

class child : public Base
{
public:
    child()
    {
        cout << "Default Constructor" << endl;
    }

    child(const int &a, const double &d) : Base(a, d)
    {
        cout << "Child Param Invoked" << endl;
    }

    void print() override
    {
        cout << "Child class" << "\n";
    }
};

int main()
{

    Base *b1 = new child(80, 8076923738);
    child *c1 = dynamic_cast<child *>(b1);
    b1->print();
}
