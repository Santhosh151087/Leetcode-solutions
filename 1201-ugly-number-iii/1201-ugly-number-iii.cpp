class Solution {
public:
    #define ll long long int
    ll GCD(ll a , ll b){
        if(a==0)
        return b;
        return GCD(b%a , a);
    }
    ll LCM(ll a , ll b){
        return (a/GCD(a ,b))*b;
    }
    ll count(ll X , ll a , ll b , ll c){
        ll A = X/ a;
        ll B = X /b;
        ll C = X / c;
        ll AnB = X / (LCM(a , b));
        ll AnC = X /LCM(a ,c);
        ll BnC = X / LCM(b , c);
        ll AnBnC = X /LCM(LCM(a , b) ,c);
        return A + B +C - AnB - AnC - BnC + AnBnC;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        int ans = 0;
        ll low = 1;
        ll high = 2 * 1e9;
        while(low<= high){
            ll mid = low + (high - low)/2;
            int ct = count( mid , a , b , c);
            if(ct<n){
                low = mid+1;
            }
            else{
                ans = mid;
                high = mid-1;
            }
            
        }
        return ans;
    }
};