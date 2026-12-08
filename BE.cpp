#include <iostream>
#define ll long long

ll be(ll base, ll exp) {
    ll result = 1;
    while (exp > 0) {
        if (exp & 1) {
            result *= base;
        }
        base *= base;
        exp >>= 1; 
    }
    return result;
}