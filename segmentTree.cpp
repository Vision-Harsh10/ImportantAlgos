#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 1e9+7;

class SegmentTree{
    public: 
    vector<ll>segTree;
    vector<ll>lazy;
    SegmentTree(ll n){
        segTree.resize(4*n);
        lazy.resize(4*n,0);
    }
    void build(ll ind ,  ll low , ll high , vector<ll>&arr){
        if(low == high){
            segTree[ind] = arr[low];
            return;
        }
        ll mid = (low+high)/2;
        build(2*ind+1 , low , mid , arr);
        build(2*ind+2 , mid+1 , high , arr);

        segTree[ind] = segTree[2*ind+1] + segTree[2*ind+2];
    }
    void update(ll ind , ll low , ll high , vector<ll>&arr, ll i , ll val){
        if(low == high){
            segTree[ind] = val;
            arr[i] = val;
            return;
        }
        ll mid = (low+high)>>1;
        if(i<=mid){
        update(2*ind+1 , low , mid , arr , i , val);
        }
        else {
        update(2*ind+2 , mid+1 , high ,  arr , i , val);
        }

        segTree[ind] = segTree[2*ind+1] + segTree[2*ind+2];
    }

    ll query(ll ind, ll low, ll high, ll l, ll r){
        // No overlap
        if(r < low || high < l) return 0;
        
        // Complete overlap
        if(low >= l && high <= r) return segTree[ind];
        
        // Partial overlap
        ll mid = (low + high) / 2;
        ll left = query(2*ind+1, low, mid, l, r);
        ll right = query(2*ind+2, mid+1, high, l, r);
        return left + right;
    }

  void updateRange(ll ind, ll low, ll high, ll l, ll r, ll val){
    // Push lazy updates first
    if(lazy[ind] != 0){
        segTree[ind] += (high-low+1)*lazy[ind];
        if(low != high){ // not a leaf node
            lazy[2*ind+1] += lazy[ind]; // left
            lazy[2*ind+2] += lazy[ind]; // right
        }
        lazy[ind] = 0;
    }
    
    // No overlap - return immediately
    if(r < low || high < l){
        return;
    }
    
    // Complete overlap - update current node and mark children lazy
    if(l <= low && high <= r){
        segTree[ind] += (high-low+1)*val;
        if(low != high){ // not a leaf node
            lazy[2*ind+1] += val;
            lazy[2*ind+2] += val;
        }
        return;
    }
    // Partial overlap - recurse to children
    ll mid = (low+high) >> 1;
    updateRange(2*ind+1, low, mid, l, r, val);
    updateRange(2*ind+2, mid+1, high, l, r, val);
    
    segTree[ind] = segTree[2*ind+1] + segTree[2*ind+2];
    }
};
 
int main(){
    ll n;
    cin >> n;
    vector<ll> arr(n);
    for(auto &it: arr){
        cin >> it;
    }
    SegmentTree st(n);
    st.build(0,0,n-1,arr);
    // for(auto it : st.segTree){
    //     cout << it << " ";
    // }
    // cout <<"\n";
    // ll index , value;
    // cin >> index >> value;
    // st.update(0,0,n-1,arr,index,value);
    // cout << st.segTree[4] << endl;
    // for(auto it : st.segTree){
    //     cout << it << " ";
    // }
    // ll Q;
    // cin >> Q;
    // ll l , r;
    // cin >> l >> r;
    // st.query(0,0,n-1,l,r);
    ll Q;
    cin >> Q;
   while(Q--){
    ll l , r , val;
    cin >> l >> r >> val;
    st.updateRange(0,0,n-1,l,r,val);
}
    for(int i=0;i<4*n;i++){
        cout << i <<" ";
    }
    cout <<"\n";
    for(auto it : st.segTree){
        cout << it << " ";
    }
    cout <<"\n";
    for(auto it : st.lazy){
        cout << it << " ";
    }
}