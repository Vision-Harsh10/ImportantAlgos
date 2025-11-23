#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9 + 7;

// Brute force
void findnge(int n, vector<int> &nums, vector<int> &nge)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] < nums[j])
            {
                nge[i] = nums[j];
                break;
            }
        }
    }
}

// Optimal
void OptimalWayToNGE(int n, vector<int> &nums, vector<int> &nge)
{
    stack<int> st;
    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() <= nums[i])
        {
            st.pop();
        }
        if (st.empty())
        {
            nge[i] = -1;
        }
        else
        {
            nge[i] = st.top();
        }
        st.push(nums[i]);
    }
}
int main()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for (auto &it : nums)
        cin >> it;
    vector<int> nge(n);
    // findnge(n,nums,nge);
    OptimalWayToNGE(n, nums, nge);
    for (auto it : nge)
    {
        cout << it << " ";
    }
}