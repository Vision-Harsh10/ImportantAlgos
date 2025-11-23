// IMPORTANT  Patterns
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
// int main(){
//     int n;
//     cin >> n;
//     for(int i=0;i<2*n-1;i++){
//         for(int j=0;j<2*n-1;j++){
//             int top = i;
//             int left = j;
//             int right = (2*n-2) - j;
//             int down = (2*n-2) - i;
//             cout << n - min(min(top,down),min(left,right));
//         }
//         cout << endl;
//     }
// }
// int main() {
//     int n;
//     cin >> n;

//     // top half
//     for (int i = 1; i <= n; i++) {
//         // left stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         // middle spaces
//         for (int k = 1; k <= 2*(n-i); k++) {
//             cout << " ";
//         }
//         // right stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << "\n";
//     }

//     // bottom half
//     for (int i = n-1; i >= 1; i--) {
//         // left stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         // middle spaces
//         for (int k = 1; k <= 2*(n-i); k++) {
//             cout << " ";
//         }
//         // right stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << "\n";
//     }

//     return 0;
// }

// int main() {
//     int n;
//     cin >> n;

    
//     // bottom half
//     for (int i = n; i >= 1; i--) {
//         // left stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         // middle spaces
//         for (int k = 1; k <= 2*(n-i); k++) {
//             cout << " ";
//         }
//         // right stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << "\n";
//     }

//     // top half
//     for (int i = 1; i <= n; i++) {
//         // left stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         // middle spaces
//         for (int k = 1; k <= 2*(n-i); k++) {
//             cout << " ";
//         }
//         // right stars
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << "\n";
//     }


//     return 0;
// }

int main(){
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 || i == n-1 || j == 0 || j == n-1){
                cout <<"*";
            }
            else cout <<" ";
        }
        cout <<"\n";
    }
}

