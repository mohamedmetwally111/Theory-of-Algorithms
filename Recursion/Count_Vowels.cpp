#include <iostream>

using namespace std;

int Count_Vowels(string s,int i=0)
{
    if(i==s.length())
        return 0;

     char c=s[i];

    if(c=='a'||c=='A'||
       c=='e'||c=='E'||
       c=='i'||c=='I'||
       c=='o'||c=='O'||
       c=='u'||c=='U')
       {
           return 1+Count_Vowels(s,i+1);
       }

    else
    {
        return Count_Vowels(s,i+1);
    }

}
int main()
{
    string s;
    cout<<"Enter the String: ";
    cin>>s;
    cout<<Count_Vowels(s);
}
