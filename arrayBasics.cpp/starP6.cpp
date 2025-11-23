#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
// int main(){
//     int n;
//     cin >> n;

//     for(int i=1;i<n;i++){
//         for(int j=1;j<=i;j++){
//             cout << j ;
//         }
//         for(int k=i+1;k<2*n-i-1;k++){
//             cout <<" ";
//         }
//         for(int u = i ; u>=1 ; u--){
//             cout << u;
//         }
//         cout << "\n";

//     }
// }
int main(){
    int n;
    cin >> n;

    for(int i=1;i<n;i++){
        for(int j=1;j<=i;j++){
            cout << '*' ;
        }
        for(int k=i+1;k<2*n-i-1;k++){
            cout <<" ";
        }
        for(int u = i ; u>=1 ; u--){
            cout << '*';
        }
        cout << "\n";

    }
}

// int main(){
//     int n;
//     cin >> n;
//     int num = 0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             num = num + 1;
//             cout << num << " ";
//         }
//         cout << endl;
//     }
// }