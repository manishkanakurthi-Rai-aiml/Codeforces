#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);

    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int s = 0, d = 0;
    int left = 0, right = n-1;

    for(int turn = 0; left <= right; turn++)
    {
        if(a[left] > a[right])
        {
            if(turn % 2 == 0)
            {
                s += a[left];
            }else
             {
                 d += a[left];
             }
            left++;
        }
        else
        {
            if(turn % 2 == 0)
            {
                s += a[right];
            }else
             {   
                 d += a[right];
             }
            right--;
        }
    }

    cout << s << " " << d;

    return 0;
}
