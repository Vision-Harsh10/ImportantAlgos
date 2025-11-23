#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
// int main(){
//     int n;
//     cin >> n;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<"*";
//         }
//         cout <<"\n";
//     }
//     for(int i=n-1;i>=0;i--){
//         for(int j=0;j<=i;j++){
//             cout<<"*";
//         }
//         cout <<"\n";
//     }
// }

int main(){
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            if(i%2 == 0){
                if(j%2 == 0){
                    cout << 1 << " ";
                }else cout << 0 << " ";
            }
            else{
                if(j%2 == 0){
                    cout << 0 << " ";
                }else cout << 1 << " ";
            }
        }
        cout << "\n";
    }
}