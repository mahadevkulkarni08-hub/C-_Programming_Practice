#include<iostream>
using namespace std;

int main()
{

    int arr[5] = {0};
    int iCnt = 0;

    cout<<"Enter the elements :\n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cin>>arr[iCnt];
    }

    cout<<"Elements of the array are :\n";

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<arr[iCnt]<<endl;
    }


    return 0;
}