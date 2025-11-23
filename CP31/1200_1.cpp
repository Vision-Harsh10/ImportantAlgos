#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

vector<int> bestof3(vector<int>&arr){
    int n = arr.size();
    vector<int>best;
    for(int i = 0;i<n;i++){
        best.push_back(i);
    }
    sort(best.begin(),best.end(),[&](int i,int j){
        return arr[i] > arr[j];
    });
    if((int)best.size()>3) best.resize(3);
    return best;
}

void solve() {
    int n;
    cin >> n;
    vector<int>a(n),b(n),c(n);

    for(auto &it : a) cin >> it;
    for(auto &it : b) cin >> it;
    for(auto &it : c) cin >> it;

    vector<int>A = bestof3(a);
    vector<int>B = bestof3(b);
    vector<int>C = bestof3(c);

    int ans = 0;

    for(auto &x : A){
        for(auto &y : B){
            for(auto &z : C){
                if(x!=y && y!=z && x!=z){
                    ans = max(ans,a[x]+b[y]+c[z]);
                }
            }
        }
    }
    cout << ans << endl;       
}

int main(){
    #ifndef ONLINE_JUDGE
    freopen("error.txt" , "w" ,stderr);
    #endif

    int t;
    cin >> t;
    while (t--){
        solve();
    }
}
