#include <iostream>
using namespace std;

int main()
{
    int a,b;
    cin>>a>>b;
    
    int sum = 0;
    while(a<=b)
    {
        a *= 3;
        b *= 2;
        sum += 1;
    }
    
    cout<<sum;
    
    return 0;
}
