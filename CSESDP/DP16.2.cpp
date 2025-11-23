#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    vector<int> temp;
    temp.push_back(arr[0]);
    for(int i=1;i<n;i++){
        if(temp.back() < arr[i]){
        temp.push_back(arr[i]);
        }
        else{
            int ind = lower_bound(temp.begin(),temp.end(),arr[i]) - temp.begin();
            temp[ind] = arr[i];
        }
    }
    cout << temp.size() << "\n";
}
