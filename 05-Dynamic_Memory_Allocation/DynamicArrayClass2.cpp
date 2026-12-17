#include<iostream>
using namespace std;

class Number
{
    public :
        int *arr;
        int iLength;

    Number(int iSize)
    {
        cout<<"Inside constructor\n";
        this->iLength = iSize;
        this->arr = new int[iLength];
    }
    
    ~Number()
    {
        cout<<"Inside destructor\n";
        delete[]this -> arr;
    }
};

int main()
{
    Number number1(5);
    Number number2(7);


    return 0;
}