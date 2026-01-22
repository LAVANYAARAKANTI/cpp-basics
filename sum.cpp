#include <iostream>
using namespace std;
int main()
{
    int a,b,sum,sub,mul;
    float div;
    cout<<"enter a and b value : ";
    cin>>a>>b;
    sum = a+b;
    sub = a-b;
    mul = a*b;
    div = (float)a/b;

    cout<<"Addition of two numbers : "<<sum<<endl;
    cout<<"Subtraction of two numbers : "<<sub<<endl;
    cout<<"Multiplication of two numbers : "<<mul<<endl;
    cout<<"Division of two numbers : "<<div<<endl;
    return 0;
}
