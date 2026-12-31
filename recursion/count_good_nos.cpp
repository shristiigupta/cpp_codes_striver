#include <bits/stdc++.h>
using namespace std;

class Solution{
private:
    long long power(long long x, long long n, long long mod){
        long long ans = 1;
        while(n>0){
            if(n%2==1){
                ans=(ans*x)%mod;
            }
            x=(x*x)%mod;
            n=n/2;
        }
        return ans;
    }
public:
    int countGoodNumbers(long long n){
        long long mod = 1e9+7;
        long long even = (n+1)/2;
        long long odd = n/2;
        return (power(5,even,mod) * power(4,odd,mod)) % mod;
    }
};