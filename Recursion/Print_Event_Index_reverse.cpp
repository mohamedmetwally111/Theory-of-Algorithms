#include <iostream>

using namespace std;

int Print_Event_Index_reverse(int arr[],int size)
{
    if(size<=0)
       return 0;

    else if((size-1)%2==0)
    {
        cout<<arr[size-1]<<" ";
    }

    Print_Event_Index_reverse(arr,size-1);
}
int main()
{
    int size;
    cout<<"Enter the size of array: ";
    cin>>size;

    int arr[size];
    for(int i=0;i<size;i++)
    {
        cout<<"enter arr["<<i<<"]: ";
        cin>>arr[i];
    }

    Print_Event_Index_reverse(arr,size);77
}
