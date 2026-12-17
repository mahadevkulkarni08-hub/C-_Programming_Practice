#include<iostream>
using namespace std;

float Avarage(int arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + arr[iCnt];
        
    }
    return ((float)iSum / (float)iLength) ;
}

int Summetion(int arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + arr[iCnt];
        
    }
    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter no.of elements :\n";
    cin>>iSize;

    //step 1 : allocate the memory 
    ptr = new int[iSize];

    //step 2 : use the memory

    cout<<"Enter the elements :\n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the array are :\n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summetion(ptr, iSize);
    cout<<"Summation is :\n"<<iRet<<endl;

    fRet = Avarage(ptr, iSize);
    cout<<"Avarage is :\n"<<fRet<<endl;

    //step 3 : Free the memory
    delete [] ptr;   

    return 0;
}
