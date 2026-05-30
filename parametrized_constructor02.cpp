#include<iostream>
using namespace std;

class point
{
    int x,y;
    public:
    point(int a,int b);
    void displypoint()
    {
        cout<<"Point is (" <<x<<" , "<<y<<" )"<<endl;

    } 
};
point :: point(int a,int b)
{
    x=a;
    y=b;
}
int main ()
{
    point p1(5,10);
    p1.displypoint();
    return 0;
}