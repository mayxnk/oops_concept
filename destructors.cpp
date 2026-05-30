#include <iostream>
using namespace std;
//Destructor never takes an argument nor does it return any value
class num
{
    static int count;

public:
    num()
    {
        count++;
        cout << "This is the time when constructor is called for object number " << count << endl;
    }

    ~num()
    {
        cout << "This is the time when destructor is called for object number " << count << endl;
        count--;
    }
};
int num ::count;
int main()
{
    cout << "We are in the main function now" << endl;
    cout << "Creating first object n1" << endl;
    num n1;
    {
        cout << "Entering this block" << endl;
        cout << "Creating two more objects" << endl;
        num n2, n3; //after exiting this block,these objects will be destroyed
        cout << "Exiting this block" << endl;
    }
    cout << "Back to main function" << endl;
    return 0;
}