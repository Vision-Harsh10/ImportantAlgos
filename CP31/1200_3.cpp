#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

ll gcd(ll a, ll b){if (b > a){return gcd(b, a);}if (b == 0){return a;}return gcd(b, a % b);}
ll lcm(ll a, ll b) { return a * b / gcd(a,b);}

long long calculateSum(long long start, long long end) {
	// Sum of an arithmetic series formula: ((start + end) * (end - start + 1)) / 2
	long long sum = ((start + end) * (end - start + 1)) / 2;
	// Time Complexity: O(1)
	return sum;
}

void solve(){
    ll n , x , y;
    cin >> n >> x >> y;
    ll lcmVal = lcm(x,y); 
    ll count1 = (ll)((n/x) - (n/lcmVal));
    ll count2 = (ll)((n/y) - (n/lcmVal));
    long long ans = calculateSum(n - count1 + 1, n) - calculateSum(1LL, count2); // Time Complexity: O(1)
    cout << ans << endl;
}
 
int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}