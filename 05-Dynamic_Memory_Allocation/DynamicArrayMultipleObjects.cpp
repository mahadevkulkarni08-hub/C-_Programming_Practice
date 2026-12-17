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

        int summation()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt= 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + arr[iCnt];
            }

            return iSum;
        }

        float avarage()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt= 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + arr[iCnt];
            }

            return ((float)iSum /(float) iLength);
        }
};

int main()
{
    Number nobj1(5);
    Number nobj2(7);

    nobj1.Accept();
    cout<<"Addition is :"<<nobj1.summation()<<endl;

    nobj2.Accept();
    cout<<"Addition is :"<<nobj2.summation()<<endl;

    
   
    return 0;
}