//this pointer
#include <iostream>
using namespace std;
class A
{
    int a;

public:
    //A & setData(int a)
    void setData(int a1)
    {
        a=a1;
        //this->a = a;
        //return *this;
    }
    void getData()
    {
        cout << "The value of a is " << a << endl;
    }
};

int main()
{
    A a;
    //a.setData(4).getData();
    a.setData(10);
    a.getData();

    return 0;
}