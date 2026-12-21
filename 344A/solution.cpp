#include<iostream>
#include<string>
using namespace std;

int main()
{
    int n;
    cin>>n;
    
    string preves;
    cin>>preves;
    
    int group = 1;
    for(int i = 0; i < n-1; i++)
    {
        string current;
        cin>>current;
        
        if(current != preves)
        {
            group += 1;
        }
        preves = current;
    }
    
    cout<<group;
    
    return 0;
}
