#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
// int main(){
//     int n;
//     cin >> n;
//     char ls = n + 'A';
//     for(char c = 'A' ; c <= ls-1 ; c++){
//         for(char j = 'A' ; j <= c ; j++){
//             cout << j;
//         }
//         cout << "\n";

//     }
// }

 
// int main(){
//     int n;
//     cin >> n;
//     char ls = n + 'A';
//     for(char c = ls-1 ; c >= 'A' ; c--){
//         for(char j = 'A' ; j <= c ; j++){
//             cout << j;
//         }
//         cout << "\n";

//     }
// }

 
int main(){
    int n;
    cin >> n;
    char ls = n + 'A';
    for(char c = 'A' ; c <= ls-1 ; c++){
        for(int j = 'A' ; j <= c ; j++){
            cout << c;
        }
        cout << "\n";

    }
}