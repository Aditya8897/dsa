#include <iostream>
#include <string>
using namespace std;

class Human
{
public:
    int height;
    int weight;
    int age;
    Human()
    {
        cout << "Default Constructor Invoked" << endl;
    }
    Human(const int h, const int w, const int a)
    {
        this->age = a;
        this->weight = w;
        this->height = h;
    }

    int getage()
    {
        return this->age;
    }

    int setWeight(int w)
    {
        this->weight = w;
        return this->weight;
    }
};

class Male : protected Human
{

protected:
    string color;
    string name;

public:
    Male(string n, int a, int w, int h, string col) : Human(h, w, a)
    {
        this->color = col;
        this->name = n;
        cout << "Male Created" << "\n";
    }

    void sleep()
    {
        cout << "Male sleeping" << endl;
    }
    void maleProperties()
    {
        cout << this->name << " ";
        cout << Human::age << " ";
        cout << Human::weight << " ";
        cout << Human::height << " ";
        cout << this->color << "\n";
    }
};

int main()
{
    Male *aditya = new Male("Aditya", 24, 98, 185, "Caucasian");
    (*aditya).maleProperties();
}