#include<iostream>
using namespace std;

int main()
{

    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter no.of elements :\n";
    cin>>iSize;
    
    //step 1 : allocate the memory 
    ptr = new int[iSize];

    //step 2 : use the memory

    //step 3 : Free the memory
    delete [] ptr;   //subscript operator

    return 0;
}
