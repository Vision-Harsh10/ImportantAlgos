#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
// int main(){
//     int n; 
//     cin >> n;
//     char last = n + 'A' - 1;
//     int i =0 ;
//     for(char ch ='A'; ch<=last ; ch++){
//         for(int j=0;j<last-ch;j++){
//             cout <<" ";
//         }
//         for(char c = 'A' ; c <= ch ; c++){
//             cout << c;
//         }
//         for(char c = ch - 1 ; c >='A' ; c--){
//             cout << c;
//         }
//         cout << '\n';
//     }
// }

int main(){
    int n; 
    cin >> n;
    char last = n + 'A' - 1;
    
    for(char c = last ; c>='A' ; c--){
        for(char ch = c ; ch <= last ; ch++){
            cout << ch;
        }
        cout << endl;

    }
}