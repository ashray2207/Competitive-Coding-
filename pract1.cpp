
#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef __uint128_t u128;

ull modpow(ull a, ull b, ull m) {
    if (m == 1) return 0;

    ull res = 1 % m;
    a %= m;

    while (b > 0) {
        if (b & 1)
            res = (u128)res * a % m;

        a = (u128)a * a % m;
        b >>= 1;
    }

    return res;
}

int main() {
    ull a, b, m;

    cout << "Enter a, b, m: ";
    cin >> a >> b >> m;

    cout << a << "^" << b << " mod " << m
         << " = " << modpow(a, b, m) << endl;

    return 0;
}

