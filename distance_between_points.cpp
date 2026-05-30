#include<iostream>
#include<cmath>
using namespace std;

class point
{
   int x;
   int y;
   static int count;
   public:
   point(void);
   friend float distance(point p1,point p2);
   void printpoint()
   {
       cout<<"Point"<<count<<" is ("<<x<<" , "<<y<<")"<<endl;
       count++;
   } 
};
point :: point(void){
    cout<<"Enter point x and y coordinates of the point: "<<endl;
    int a,b;
    cin>>a>>b;
    x=a;
    y=b;
}
float distance(point p1,point p2)
{
    float d1,d,d2;
    d1=pow((p1.x-p2.x),2);
    d2=pow((p1.y-p2.y),2);

    d=sqrt((d1 + d2));
    return d;
}
int point :: count=1;
int main ()
{
    point p1,p2;
    p1.printpoint();
    p2.printpoint();

    float dist=distance(p1,p2);
    cout<<"Distance between point 1 and point 2 is "<<dist<<endl;
    return 0;
}