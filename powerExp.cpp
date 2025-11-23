#include <bits/stdc++.h>
using namespace std;
#define ll long long

double power(double base, ll exp) {
    if (exp == 0) return 1;
    
    double result = 1;
    bool isNegative = exp < 0;
    exp = abs(exp);
    
    while (exp > 0) {
        if (exp % 2 == 1) {
            result *= base;
        }
        base *= base;
        exp /= 2;
    }
    if(isNegative){
        result = 1.0/result;
    }
    return result;
}

int main() {
    ll x, n;
    cin >> x >> n;
    
    double ans = power(x, n);
    cout << fixed << setprecision(6) << ans << endl;
    
    return 0;
}