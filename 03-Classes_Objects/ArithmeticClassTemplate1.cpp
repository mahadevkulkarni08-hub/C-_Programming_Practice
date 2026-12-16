#include<iostream>
using namespace std;
template<class T>

class Arithmetic
{
    public :
        T No1;
        T No2;

        Arithmetic(T A, T B)
        {
            No1 = A;
            No2 = B;
        }

        T Addition()
        {
            T Ans;
            Ans = No1 + No2;
            return Ans;
        }

        T substraction()
        {
            T Ans;
            Ans = No1 - No2;
            return Ans;
        }
};

int main()
{
    Arithmetic aobj1(1.98760,11.876);                  //error but os/ dependent

    cout<<"Addition is"<<aobj1.Addition()<<"\n";               
    cout<<"Substraction is "<<aobj1.substraction()<<"\n";

    return EXIT_SUCCESS;
}