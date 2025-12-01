#include <stdio.h>

// Function to find gcd (used for checking divisibility later if needed)
long long gcd(long long a, long long b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        long long N;
        scanf("%lld", &N);

        // For very small N, impossible
        if (N < 6) {
            printf("-1\n");
            continue;
        }

        // Strategy:
        // Choose A=1, B=p, C=q where p and q are divisors of N.
        // We'll just try small divisors first.
        long long A = -1, B = -1, C = -1;

        for (long long p = 2; p * p <= N && (B == -1 || C == -1); p++) {
            if (N % p == 0) {
                if (B == -1) B = p;
                else if (C == -1 && p != B) C = p;
            }
        }

        // If we didn't find two distinct divisors, try N / p
        if (B != -1 && C == -1) {
            C = N / B;
            if (C == B || C == 1) C = -1;
        }

        if (B != -1 && C != -1) {
            A = 1;
            printf("%lld %lld %lld\n", A, B, C);
        } else {
            // Special fallback: for prime powers like N=8, 27, etc.
            if (N % 2 == 0 && N >= 8) {
                printf("1 2 %lld\n", N / 2);
            } else {
                printf("-1\n");
            }
        }
    }

    return 0;
}
