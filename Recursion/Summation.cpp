#include <iostream>

using namespace std;

int Summation(int arr[],int size)
{
    if(size==0)
        return 0;

    else
        return arr[size-1]+Summation(arr,size-1);
}
int main()
{
    int n;
    cout<<"enter the size of arr: ";
    cin>>n;

    int arr[100];
    for(int i=0;i<n;i++)
    {
        cout<<"enter arr["<<i<<"]: ";
        cin>>arr[i];
    }

    cout<<Summation(arr,n);
}
