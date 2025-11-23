#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
int main(){
    int n , m;
    cin >> n >> m;
    using T = pair<int,ll>;
    vector<vector<T>>adj(n+1);
    for(int i=0;i<m;i++){
        int a , b;
        ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
    }
    vector<int>vis(n+1,0);
    ll sum = 0;
    priority_queue<T,vector<T>,greater<T>>pq;
    pq.push({0,1});
    while(!pq.empty()){
        ll wt = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if(vis[node] == 1) continue;
        vis[node] = 1;
        sum += wt;

        for(auto &it : adj[node]){
            if(!vis[it.first]){
                pq.push({it.second,it.first});
            }
        }
    }
    bool flag = false;
    for(int i=1;i<=n;i++){
        if(!vis[i]) {
            flag = true;
            break;
        }

    }
    if(flag) cout << "IMPOSSIBLE" << endl;
    else cout << sum <<endl;
}