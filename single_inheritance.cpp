//Single Inheritance Example
#include <iostream>
using namespace std;

class Base
{
    int data1; //private by default amd is not inheritable
public:
    int data2;
    void setdata();
    int getdata1();
    int getdata2();
};

void Base ::setdata(void)
{
    cout << "Enter values of data1 and data2 respectively: " << endl;
    cin >> data1 >> data2;
}
int Base ::getdata1(void)
{
    return data1;
}
int Base ::getdata2(void)
{
    return data2;
}
//Derived class from base class
class Derived : public Base
{
    int data3;

public:
    void process();
    void display();
};
void Derived ::process()
{
    data3 = data2 * getdata1();
}
void Derived ::display()
{
    cout << "Value of data 1 is " << getdata1() << endl;//data1 is private in class base
    cout << "Value of data 2 is " << data2 << endl;
    cout << "Value of data 3 is " << data3 << endl;
}

int main()
{
    Derived D1;

    D1.setdata();
    D1.process();
    D1.display();

    return 0;
}