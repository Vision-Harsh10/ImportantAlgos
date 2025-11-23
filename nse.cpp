#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;

void findNSE(int n , vector<int>&nse , vector<int>&nums){
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[j] < nums[i]){
                nse[i] = nums[j];
                break;
            }
        }
    }
}

void OptimalWayToNSE(int n , vector<int>&nse , vector<int>&nums){
     stack<int> st;
    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() >= nums[i])
        {
            st.pop();
        }
        if (st.empty())
        {
            nse[i] = -1;
        }
        else
        {
            nse[i] = st.top();
        }
        st.push(nums[i]);
    }
}




int main()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for (auto &it : nums) cin >> it;
    vector<int> nse(n,-1);
//    findNSE(n,nse,nums);
    OptimalWayToNSE(n,nse,nums);
    for (auto it : nse)
    {
        cout << it << " ";
    }
}