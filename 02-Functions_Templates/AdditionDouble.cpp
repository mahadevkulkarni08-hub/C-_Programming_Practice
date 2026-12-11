#include<iostream>

using namespace std;

double Addition(double dNo1, double dNo2)
{
    double dAns = 0.0;

    dAns = dNo1 + dNo2;

    return dAns;
}
int main()
{
    double iValue1 = 0;
    double iValue2 = 0;
    double  dRet = 0;

    cout<<"Enter first number :\n";
    cin>>iValue1;

    cout<<"Enter Second number :\n";
    cin>>iValue2;

    dRet = Addition(iValue1, iValue2);

    cout<<"Addition is :"<<dRet<<"\n";

    return EXIT_SUCCESS;
}