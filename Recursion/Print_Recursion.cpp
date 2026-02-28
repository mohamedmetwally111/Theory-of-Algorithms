#include <iostream>

using namespace std;

void PrintRecursion(int num)
{
    if(num==0)
        return;
    else
    {
        cout<<"I Love Recursion" <<endl;
        PrintRecursion(num-1);
    }

}

int main()
{
    int n;
    cout<<"enter the number to print: ";
    cin>>n;
    PrintRecursion(n);
}
