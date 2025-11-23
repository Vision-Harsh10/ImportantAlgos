#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n;
    cin >> n;
    vector<int> coins(n);
    int max_sum = 0;
    for(auto &it : coins){
        cin >> it;
        max_sum += it;
    }
    vector<bool> dp(max_sum+1,false);

    dp[0] = true;

    for(auto coin : coins){
        for(int sum = max_sum ; sum >= coin ; sum--){
            if(dp[sum-coin]){
                dp[sum] = true;
            }
        }
    }
    vector<int> res;
    for(int i=1;i<=max_sum;i++){
        if(dp[i])
        res.push_back(i); 
    }
    cout << res.size() << endl;
    for(auto it : res){
        cout << it << " ";
    }
    cout << "\n";
}
