#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 100000000
 
int main(){
     int N , X;
    cin >> N >> X;

    vector<int> pages(N);
    vector<int> prices(N);

    for(int i=0;i<N;i++){
        cin >> prices[i];
    }
    for(int i=0;i<N;i++){
        cin >> pages[i];
    }
    vector<int> dp(X+1,0);
    for(int i=0;i<N;i++){
        for(int C=X ; C>0 ; C--){
            if(prices[i] > C) continue;
            dp[C] = max(dp[C] , pages[i] + dp[C-prices[i]]);
        }
    }
    cout << dp[X] << endl;
}