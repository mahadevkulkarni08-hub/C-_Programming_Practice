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
    //Step 1 : allocate the memory
    Number * number1 = new Number(5);
    Number * number2 = new Number(7);

    //Step 2 : use the memory


    //step 3 : Deallocate the memory
    delete number1;
    delete number2;

    return 0;
}