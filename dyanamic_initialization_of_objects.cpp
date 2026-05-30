//long term fixed deposit system using dynamic initialisation of objects
//dyamic initialisation---->values to be taken at run time
#include<iostream>
using namespace std;

class fixed_deposit{
    int principal;
    int years;
    float rate;
    float returnvalue;
    public:
    fixed_deposit(){ } //blank constructor if we will not give p,y and r 
                       //values at time of declarations we will not get errors
    fixed_deposit(int p,int y,float r); //r can be of type 0.04
    fixed_deposit(int p, int y, int r); //r can be of type 4
    void show();
};
fixed_deposit :: fixed_deposit(int p,int y,float r){ 
    principal=p;
    years=y;
    rate=r;
    returnvalue=principal;
    for(int i=0;i<y;i++)
    returnvalue = returnvalue*(1+r);
}
fixed_deposit :: fixed_deposit(int p,int y,int r){
    principal=p;
    years=y;
    rate=r;
    float r1=(float)r;
    returnvalue=principal;
    for(int i=0;i<y;i++)
    returnvalue = returnvalue + returnvalue*(r1/100);
}
void fixed_deposit :: show(){
    cout<<endl<<"Principal amount was "<<principal<<endl<<"Return value after "<<years<<" years is "<<returnvalue<<endl;
}

int main () 
{   
    fixed_deposit bd1,bd2,bd3;
    int p,y,R;
    float r;
    cout<<"Enter the values of p y and r: "<<endl;
    cin>>p>>y>>r;
    bd1=fixed_deposit(p,y,r);
    bd1.show();

    cout<<"Enter the values of p y and R: "<<endl;
    cin>>p>>y>>R;
    bd2=fixed_deposit(p,y,R);
    bd2.show();

    bd3.show();// It will give garbage value

    return 0;
}