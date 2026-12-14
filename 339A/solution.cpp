
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin>>s;
    
    vector<int> v;
    
    for(char i : s)
    {
        if(i != '+')
        {
            v.push_back(i-'0');
        }
    }
    
    sort(v.begin(), v.end());
    
    for(int j=0; j<v.size(); j++)
    {
        if(j>0)
        {
            cout<<'+';
        }
        cout<<v[j];
    }
}
