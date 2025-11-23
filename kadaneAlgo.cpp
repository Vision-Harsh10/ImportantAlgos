#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(auto &it : arr) cin >> it;
    int maxi = INT_MIN;
    int sum = 0;
    int ansStart = -1;
    int ansEnd = -1;
    int start = 0;
    for(int i=0;i<n;i++){
        if(sum == 0){
            start = i;
        }
        sum += arr[i];
        if(sum > maxi){
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }
        if(sum < 0) sum = 0;
    }
    for(int i=ansStart;i<=ansEnd;i++){
        cout << arr[i] << " ";
    }
}