#include<iostream>

using namespace std;

class Arithmetic
{
    public :
        double No1;
        double No2;

        Arithmetic(double A, double B);
        double Addition();
        double substraction();
};

Arithmetic :: Arithmetic(double A, double B)
{
    No1 = A;
    No2 = B;
}

double Arithmetic :: Addition()
{
    double Ans;
    Ans = No1 + No2;
    return Ans;
}

double Arithmetic ::substraction()
{
    double Ans;
    Ans = No1 - No2;
    return Ans;
}

int main()
{
    Arithmetic aobj1(111.98760,11.876);
    Arithmetic aobj2(21.8,21.8765);

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.substraction()<<"\n";
    cout<<aobj2.substraction()<<"\n";
    
    return EXIT_SUCCESS;
}