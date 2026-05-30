#include<iostream>
#include<string.h>
#include<conio.h>
#include<ctype.h>
using namespace std;
int main ()
{
    char *ptr[10]={"books","television","computer","sports"};
    char str[25];
    cout<<"\nEnter your favourite leisure pursuit : "<<endl;
    cin>>str;
    for(int i=0;i<4;i++)
    {
        if(!strcmp(str,*(ptr + i)))
        {
            cout<<"Your favourite pursuit is available "<<i<<endl;
            break;
        }
    }

}