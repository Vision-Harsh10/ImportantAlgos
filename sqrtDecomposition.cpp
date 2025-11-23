#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9 + 7;


int main(){
    int n;
    cin >> n;
    vector<ll> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int len = (int)sqrt(n + .1) + 1;
    vector<int>b(len);

    for(int i=0;i<n;i++){
        b[i/len] += arr[i]; 
    }

    int q ;
    cin >> q;

    while(q--){
        int l , r;
        cin >> l >> r;
        l--;
        r--;
        int sum = 0;
        for(int i=l;i<=r;){
            if(i%len == 0 && i + len - 1 <= r){
                sum+=b[i/len];
                i+=len;
            }
            else{
                sum +=arr[i];
                i++;
            }
        }
        cout << sum << endl;
    }

}
// int main()
// {
//     int n;
//     cin >> n;
//     vector<ll> arr(n);
//     for (int i = 0; i< n; i++)
//     {
//         cin >> arr[i];
//     }
//     int len = sqrt(n)+1; // Add 1 to handle edge cases
//     cout << len << endl;
//     int num_blocks = (n + len - 1) / len; // Correct ceiling division
//     // int num_blocks = ceil(len);
//     vector<ll> b(num_blocks, 0ll);
    
//     for (int i = 0; i < n; i++)
//     {
//         b[i / len] += arr[i];
//     }
    
//     int q;
//     cin >> q;
//     for (int i = 0; i < q; i++)
//     {
//         int l, r;
//         cin >> l >> r;
//         l--;
//         r--;
//         ll sum = 0;
//         int left_block = l / len;
//         int right_block = r / len;
//         cout << left_block << " " << right_block;
        
//         if (left_block == right_block)
//         {
//             // Both l and r are in the same block
//             for (int j = l; j <= r; j++)
//             {
//                 sum += arr[j];
//             }
//         }
//         else
//         {
//             // Left partial block
//             for (int j = l; j < (left_block + 1) * len && j < n; j++)
//             {
//                 sum += arr[j];
//             }

//             // Complete middle blocks
//             for (int j = left_block + 1; j < right_block; j++)
//             {
//                 sum += b[j];
//             }

//             // Right partial block
//             for (int j = right_block * len; j <= r; j++)
//             {
//                 sum += arr[j];
//             }
//         }

//         cout << sum << "\n";
//     }
    
//     return 0;
// }


//         else if(type == 2) {
//             // Point update: update arr[idx] = val
//             int idx, val;
//             cin >> idx >> val;
//             idx--; // Convert to 0-based indexing

//             int old_val = arr[idx];
//             arr[idx] = val;
//             blocks[idx / len] = blocks[idx / len] - old_val + val;
//         }
//     }

//     return 0;
// }