class Solution {
public:
  typedef long long ll;
    ll gcd(ll a, ll b){
       if(b==0) return a;
       return gcd(b, a%b);
    }
    ll lcm(ll a, ll b){
        return (a/gcd(a, b))*b;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b);
        ll bc = lcm(b, c);
        ll ac = lcm(a, c);
        ll abc = lcm(ab, c);

        ll low=1, high = 2e9;
        ll ans =0;
        while(low<=high){
            ll mid = low+(high-low)/2;
            ll count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
            if(count>=n){
                ans =mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
};