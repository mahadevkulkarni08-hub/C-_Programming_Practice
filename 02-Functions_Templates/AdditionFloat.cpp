#include<iostream>

using namespace std;

float Addition(float fNo1, float fNo2)
{
    float fAns = 0.0f;


    fAns = fNo1 + fNo2;

    return fAns;
}
int main()
{
    float iValue1 = 0;
    float iValue2 = 0;
    float  fRet = 0;

    cout<<"Enter first number :\n";
    cin>>iValue1;

    cout<<"Enter Second number :\n";
    cin>>iValue2;

    fRet = Addition(iValue1, iValue2);

    cout<<"Addition is :"<<fRet<<"\n";

    return EXIT_SUCCESS;
}