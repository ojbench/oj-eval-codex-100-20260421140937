#include <bits/stdc++.h>
using namespace std;

// Compute sum of proper divisors of n (excluding n itself)
// Handles n up to 1e12 efficiently by iterating to sqrt(n)
static unsigned long long sum_proper_divisors(unsigned long long n) {
    if (n <= 1) return 0ULL; // 0 and 1 have sum 0

    unsigned long long sum = 1; // 1 is a proper divisor for n>1
    unsigned long long r = sqrtl((long double)n);
    for (unsigned long long i = 2; i <= r; ++i) {
        if (n % i == 0) {
            unsigned long long j = n / i;
            if (i == j) {
                sum += i; // perfect square root counted once
            } else {
                sum += i;
                if (j != n) sum += j; // j is proper divisor when j != n
            }
        }
    }
    return sum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m;
    if (!(cin >> m)) return 0;
    for (int k = 0; k < m; ++k) {
        unsigned long long n;
        cin >> n;
        if (!cin) n = 0;
        if (n == 0ULL) {
            cout << 0 << '\n';
            continue;
        }
        if (n == 1ULL) {
            cout << 0 << '\n';
            continue;
        }
        unsigned long long s = sum_proper_divisors(n);
        cout << (s == n ? 1 : 0) << '\n';
    }
    return 0;
}

