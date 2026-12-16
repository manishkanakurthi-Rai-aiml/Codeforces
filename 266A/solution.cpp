#include<iostream>
#include<string>
using namespace std;

int main()
{
    int t;
    string s;
    cin>>t>>s;

    int n = 0;
    for(int i = 0; i+1 < t; i++)
    {
        if(s[i]==s[i+1])
        {
            n += 1;
        }
    }
    cout<<n;
    return 0;
}
