#include<iostream>

using namespace std;

template <class T>

T Addition(T No1, T No2)
{
    T Ans;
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