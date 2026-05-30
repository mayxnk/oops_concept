#include<iostream>
#include<fstream>
#include<string>
using namespace std;
/*
The useful classes for working with files int the C++ are:
1. fstreambase
2. ifstream --> derived from fstreambase
3. ofstream --> derived from fstreambase
*/

/*
In order work with files in C++,you will have to open it. Primaril, there are 2 ways to open a file:
1. Using the constructor.
2. Using the meber function open() of the class.
*/
int main ()
{
    string st2;
    ifstream in("sample60.txt"); //Write operation 
    in>>st2;
    getline(in,st2);
    cout<<st2;
    return 0;
}