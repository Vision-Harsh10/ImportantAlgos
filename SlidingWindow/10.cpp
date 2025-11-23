#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

int findSubArr(vector<int> arr,int k,int n){
    int i=0;
    int j=0;
    unordered_map<int,int> mp;
    int cnt = 0;
    while(j<n){
        mp[arr[j]]++;
        while(i<=j && mp.size() > k){
            mp[arr[i]]--;
            if(mp[arr[i]] == 0){
                mp.erase(arr[i]);
            }
            i++;
        }
        cnt += j-i+1;
        j++;
    }
    return cnt;
}
 
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(auto &it : arr){
        cin >> it;
    }
    int k;
    cin >> k;
    cout << findSubArr(arr,k,n)- findSubArr(arr,k-1,n) << endl;
}
