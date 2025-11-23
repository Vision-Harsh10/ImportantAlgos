#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;


void dfs(int node, vector<int>&track ,vector<vector<int>>&adj){
    track[node] = 1;

    for(auto &it : adj[node]){
        if(!track[it]){
            dfs(it,track,adj);
        }
    }
}
 
int main(){
    int n , m;
    cin >> n >> m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int a , b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int>track(n+1,0);
    int cnt = 0;
    vector<int>ans;
    for(int i=1;i<=n;i++){
        if(!track[i]){
            ans.push_back(i);
            dfs(i,track,adj);
            cnt++;
        }
    }
    cout << cnt-1 << endl;
    for(int i=1;i<ans.size();i++){
        cout<<ans[i-1]<<" "<<ans[i]<<endl;
    }
}
