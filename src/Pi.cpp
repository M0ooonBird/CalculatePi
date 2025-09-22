#include <iostream>

typedef unsigned long long Long;
int gcd(unsigned long long a, unsigned long long b)
{
    if (b == 0)
    {
        return a;
    }
    int r = a % b;
    return gcd(b, r);
}
int gcd3(unsigned long long a, unsigned long long b, unsigned long long c)
{
    return gcd(gcd(a, b), c);
}

// 高精度除法，输出每一位
void Div(Long Numerator, Long Denominator)
{
    constexpr int p = 10000;
    Long numerator = Numerator;
    Long denominator = Denominator;
    Long low_bits = 0;

    for (int i = 0; i < 30; ++i)
    {
        Long quotient = (numerator * p) / denominator;
        Long remainder = (numerator * p) % denominator;

        Long preprint = low_bits * p + quotient;
        Long high_bits = preprint / p;

        printf("%.4ld", high_bits);

        numerator = remainder;
        low_bits = preprint % p;
    }
    printf("\n\n");
}


int main()
{
    //Div(1 , 11);
    
    constexpr Long N = 14 * 100; // 输出11*4位

    long long int n = N;
    Long remainder[N + 1];
    Long low_bits = 0;
    for (int i = 0; i <= n; ++i)
    {
        remainder[i] = 2000;
    }

    while (n > 0)
    {
        Long denominator = 2 * n - 1;
        Long quotient = 0;
        Long sum = 0;

        sum += remainder[n] * 10000;
        remainder[n] = sum % denominator;
        quotient = sum / denominator;

        Long b = n - 1;
        while (b)
        {
            sum = quotient * b + remainder[b] * 10000;
            denominator = 2 * b - 1;
            remainder[b] = sum % denominator;
            quotient = sum / denominator;

            b--;
        }
        n -= 14;
        printf("%.4ld ", low_bits + sum / 10000);
        low_bits = sum % 10000;
    }
    printf("\n");

    return 0;
}
