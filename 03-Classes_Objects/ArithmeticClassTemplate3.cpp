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
    Arithmetic<float> aobj1(1.99f,11.876f);
    Arithmetic<int> aobj2(11,10);                 

    cout<<"Addition is : "<<aobj1.Addition()<<"\n";  
    cout<<"Addition is : "<<aobj2.Addition()<<"\n";               
    

    return EXIT_SUCCESS;
}