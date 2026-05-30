#include <iostream>
using namespace std;
class vector;
class sumvector
{
public:
    int sum1(vector v1, vector v2);
    int sum2(vector v1, vector v2);
};
class vector
{
    int a, b;

public:
    friend int sumvector ::sum1(vector v1, vector v2);
    friend int sumvector ::sum2(vector v1, vector v2);

    void setdata()
    {
        cout << "Enter x and y dimension of vector:" << endl;
        cin >> a >> b;
    }
    void printvector()
    {
        cout << "Vector is " << a << "i + " << b << "j" << endl;
    }
};
int sumvector ::sum1(vector v1, vector v2)
{
    return (v1.a + v2.a);
}
int sumvector ::sum2(vector v1, vector v2)
{
    return (v1.b + v2.b);
}
int main()
{
    vector m, n, o;
    sumvector s;
    m.setdata();
    n.setdata();
    m.printvector();
    m.printvector();
    int r = s.sum1(m, n);
    int p = s.sum2(m, n);
    cout << "Sum of the vectors is " << r << "i + " << p << "j" << endl;
    return 0;
}
