#include <iostream>
using namespace std;
 class complex {
    int a,b;
    static int count;
    public:
    void setdata()
    {
        cout<<"Enter a complex no.:"<<endl;
        cin>>a>>b;
    }
    void setdatasum(complex o1,complex o2){
        a= o1.a + o2.a;
        b= o1.b + o2.b;
    }
    void printsum(){
        cout<<"The sum of complex numbers is "<<a<<" + "<<b<<"i"<<endl;
    }
    void print()
    {
        cout<<"Complex No. "<<count<<" is "<<a<<" + "<<b<<"i"<<endl;
        ++count;
    }
 };
 int complex :: count = 1;
 int main (){
    complex c1,c2,c3;
    c1.setdata();
    c2.setdata();
    c1.print();
    c2.print();
    c3.setdatasum(c1,c2);
    c3.printsum();
    return 0;
}