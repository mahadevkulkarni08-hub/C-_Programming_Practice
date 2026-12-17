#include<iostream>
using namespace std;

class Number
{
    private :
        int *arr;
        int iLength;

    public :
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

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements :\n";

            for(iCnt= 0; iCnt < iLength; iCnt++)
            {
                cin>>arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;

            cout<<"elements of the array are :\n";

            for(iCnt= 0; iCnt < iLength; iCnt++)
            {
                cout<<arr[iCnt]<<endl;
            }
        }

    
};

int main()
{
    int iSize = 0;

    cout<<"Enter number of elements:\n";
    cin>>iSize;

    //Step 1 : allocate the memory
    Number * number1 = new Number(iSize);


    //Step 2 : use the memory
    number1 -> Accept();
    number1 -> Display();

    //step 3 : Deallocate the memory
    delete number1;
   

    return 0;
}