#include<iostream>
using namespace std;

class number {
    int a;
    public:
        number(){ }
        number(int num){
            a=num;
        }

    //When no copy constructor is found,compiler supplies it's own copy constructor 
        number(number &num){
            cout<<"Copy constructor called:"<<endl;
            a=num.a;
        }

        void display(void);

};
void number :: display(){
    cout<<"The number for this object is "<<a<<endl;
}
int main (){
       number X,Y;
       X=number(8);
       Y=number(100);

       number Z(X);//Z should resemble X

       number P=Y; //P should resemble Y,copy constructor invoked

       number Q; //Q is created not inialized
       Q=X;      //Copy constructor not called(should resemble X),copy constructor not invoked

       X.display();
       Y.display();
       Z.display();
       P.display();
       Q.display();
      return 0;
}  