#include <stdio.h>

int main()
{
    unsigned long long length = 500000; // length of our array
    unsigned long long n[length];
    unsigned long long fac[length];

    // initialise arrays
    for (unsigned long long i=0; i<length; ++i)
    {
        n[i]=50;
        fac[i]=1;
    }

    // calculate for each element in the array
    for (unsigned long long i=0; i<length; ++i)
    {
        // perform the calculation
        for(unsigned long long x=n[i]; x>=2; --x)
        {
            fac[i] *= x;
        }
    }

    printf("%llu!=%llu\n", n[0], fac[0]);

    return 0;
}
