#include<iostream>
using namespace std;

int main ()
{
    int a=8;
    int* ptr = &a;
    cout<<*(ptr)<<endl;

    //new operator
    int *p = new int(40);
    cout<<"The value at addres p is "<<*p<<endl;

    int *arr = new int[3];//integer array of size 3,created dynamically
    arr[0]=10;
    arr[1]=20;
    arr[2]=30;

    delete[] arr; //used to free the memory
    cout<<"The value of arr[0] is "<<arr[0]<<endl;
    cout<<"The value of arr[1] is "<<arr[1]<<endl;
    cout<<"The value of arr[2] is "<<arr[2]<<endl;
    //delete operator 

    return 0;
}