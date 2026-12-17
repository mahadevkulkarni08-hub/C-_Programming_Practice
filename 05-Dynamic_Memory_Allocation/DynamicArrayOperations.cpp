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
    int iSize = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements:\n";
    cin>>iSize;

    //Step 1 : allocate the memory
    Number * number1 = new Number(iSize);

    //Step 2 : use the memory
    number1 -> Accept();
    number1 -> Display();

    iRet = number1-> summation();
    cout<<"Addition is :"<<iRet<<endl;

    fRet = number1-> avarage();
    cout<<"Avarage is :"<<fRet<<endl;
    
    //step 3 : Deallocate the memory
    delete number1;
   
    return 0;
}