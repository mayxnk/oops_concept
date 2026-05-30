#include <iostream>
#include<cmath>
using namespace std;

/*Create 2 Classes:
    1. Simple Calculator - Takes input of 2 numbers using a utility 
    function and performs +,-,*,/ and displays the results using another function.
    2 .ScientificCalculator - Takes input of 2 numbers using a utility function and 
    performs any four scientific operation of your choices and displays the results using another
    functions.
    
    Create another class HybridCalculator and inherit it using these 2 classes:
    
    Q1. What type of inheritance are you using?
    Ans-Multiple Inheritance
    Q2. Which mode of inheritance are you using?
    Ans-Public
    Q3. Create an object of HybridCalculator and display results of simple and scientific calculator.
       -Done
    Q4. How is reusability implemented?
    Ans-For class HybridClaculator I didn't create functions of simple calculator and 
        scientific calculator again thus implement resualibilty. 
*/
class simple_calculator
{
protected:
    float num1;
    float num2;
    float res;

public:
    void input1();
    float addition();
    float substraction();
    float multiplication();
    float division();
    void simple_display();
};

class scientific_calculator
{
protected:
    float a;
    float b;
    float result;
public:
   void input2();
   long long int fact(float a);
   float sum_of_sinoftwo();
   float area_of_rectangle();
   float cosoftwo();
   void show();
};
void simple_calculator :: input1(){
    cout<<"Enter two numbers: "<<endl;
    cin>>num1>>num2;
}
float simple_calculator :: addition()
{
    return (num1 + num2);    
}
float simple_calculator :: substraction()
{
    return (num1-num2);
}
float simple_calculator :: multiplication()
{
    return (num1*num2);
}  
float simple_calculator :: division()
{
    return (num1/num2);
}
void simple_calculator :: simple_display()
{
    cout<<"Addition of "<<num1<<" and "<<num2<<" is "<<addition()<<endl;
    cout<<"Substraction of "<<num2<<" from "<<num1<<" is "<<substraction()<<endl;
    cout<<"Product of "<<num1<<" and "<<num2<<" is "<<multiplication()<<endl;
    cout<<"Dividing "<<num1<<" by "<<num2<<" gives "<<division()<<endl;
    cout<<endl;
}
void scientific_calculator :: input2()
{
    cout<<"Enter two numbers: \n";
    cin>>a>>b;
}    
long long int scientific_calculator :: fact(float num)
{
    if(int(num)!=num)
    return -1;
    result = 1;
    for(int i=num;i>0;i--)
    result *= i;

    return result;
}
float scientific_calculator :: sum_of_sinoftwo()
{
    return (sin(a) + sin(b));
}
float scientific_calculator :: area_of_rectangle()
{
    return (a*b);
}
float scientific_calculator :: cosoftwo()
{
    return (cos(a) + cos(b));
}
void scientific_calculator :: show()
{
   if(fact(a)==-1)
   cout<<"Factorial of "<<a<<" cannot be calculated"<<endl;
   else
   cout<<"Factorial of "<<a<<" is "<<fact(a)<<endl;
   if(fact(b)==-1)
   cout<<"Factorial of "<<b<<" cannot be calculated"<<endl;
   else
   cout<<"Factorial of "<<b<<" is "<<fact(b)<<endl;

   cout<<"Sum of sin of "<<a<<" and "<<b<<" is "<<sum_of_sinoftwo()<<endl;
   cout<<"Area of rectangle formed by "<<a<<" and "<<b<<" is "<<area_of_rectangle()<<endl;
   cout<<"Sum of cos of "<<a<<" and "<<b<<" is "<<cosoftwo()<<endl<<endl;
}
class HybridCalculator : public simple_calculator,public scientific_calculator
{
    public:
    void calculate()
    {
        int i;
        cout<<"Enter 1 for Simple Calculator and 2 for Scientific Calculator:"<<endl;
        while(1)
        {
            cin>>i;
            if(i==1 || i==2)
            break;
            else 
            {
                cout<<"Enter value of i again"<<endl;
                continue;
            }
        }
        if(i==1)
        {
            input1();
            simple_display();
        }
        if(i==2)
        {
            input2();
            show();
        }
    }
};

int main()
{
    // simple_calculator A;
    // A.input1();
    // A.simple_display();

    // scientific_calculator B;
    // B.input2();
    // B.show();

    HybridCalculator H;
    H.calculate();
    return 0;
}