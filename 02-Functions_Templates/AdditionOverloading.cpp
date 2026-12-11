#include<iostream>

using namespace std;

double Addition(double No1, double No2)
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

float Addition(float No1, float No2)
{
    float Ans;
    Ans = No1 + No2;
    return Ans;
}

int Addition(int No1, int No2)
{
    int Ans;
    Ans = No1 + No2;
    return Ans;
}

int main()
{

   cout<<Addition(10,21)<<"\n";
   cout<<Addition(10.5f,21.5f)<<"\n";
   cout<<Addition(10.50,21.50)<<"\n";

    return EXIT_SUCCESS;
}