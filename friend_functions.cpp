#include <iostream>
using namespace std;
class Complex{
    int a;
    int b;
    public:
    friend Complex sumcomplex(Complex c1,Complex c2);//sumcomplex can access private data of the class
    void setdata(int v1,int v2)
    {
        a=v1;
        b=v2;
    }
    void print(){
        cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
    }
};
 Complex sumcomplex(Complex o1,Complex o2){
    Complex o3;
    o3.setdata((o1.a + o2.a),(o1.b +o2.b));
    return o3;      //Must return as it is not a void function
}
int main()
{
    Complex c1,c2,sum;
    c1.setdata(3,6);
    c1.print();

    c2.setdata(11,10);
    c2.print();

    sum= sumcomplex(c1,c2);
    sum.print();
    return 0;
}   

