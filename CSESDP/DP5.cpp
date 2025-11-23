#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 100000000
 
int main(){
    int n;
    cin >> n;
    vector<int> dp(n+1,1e9);
    dp[0] = 0;
    for(int i=1;i<=n;i++){
        ll num = i;
        while(num){
            int x = num%10;
            dp[i] = min(dp[i],1+dp[i-x]);
            num /= 10;
        }
    }
   cout << dp[n] << endl;
}

