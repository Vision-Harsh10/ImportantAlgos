#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n;
    cin >> n;

    vector<int> arr(n);
    for(auto &it : arr) cin >> it;
    int num = 0;
    for(int i=0;i<n-1;i++){
        if(arr[i+1]-arr[i] > 1){
            num = arr[i]+1;
            while(num <= arr[i+1]-1){
                cout << num << " ";
                num += 1;
            }
        }
    }

}