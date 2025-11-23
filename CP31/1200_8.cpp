#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &it : v)
        cin >> it;

    int i = 0, j = n - 1;
    int mn = 1 , mx = n; 
    bool flag = false;
    while (i < j)
    {

        if (v[i] == mn) 
        {
            i++;
            mn++;
        }
        else if(v[i] == mx){
            i++;
            mx--;
        }
        else if (v[j] == mn)
        {
            j--;
            mn++;
        }
        else if(v[j] == mx){
            j--;
            mx--;
        }
        else
        {
            flag = true;
            break;
        }
    }
    if (flag)
        cout << i + 1 << " " << j + 1 << endl;
    else
        cout << -1 << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}