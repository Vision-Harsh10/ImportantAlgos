#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
      int n,k;
    cin >> n >> k;

    vector<int> arr(n);
    for(auto &it : arr) cin >> it;

    for(int i=0;i<n-1;i++){
        int missing_count = arr[i+1]-arr[i] - 1;
        if(missing_count < k){
            k = k - missing_count;
        }
        else if(k <= missing_count){
            cout << arr[i] + k;
            break;
        }
    }

}