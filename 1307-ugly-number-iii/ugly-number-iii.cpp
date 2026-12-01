class Solution {
public:
    long long getlcm(long long x,long long y,long long limit){
        long long g=gcd(x,y);
        x=x/g;

        if(x>limit/y){
            return limit+1;
        }
        return x*y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1;long long high=2e9;

        long long ab=getlcm(a,b,high);
        long long bc=getlcm(b,c,high);
        long long ca=getlcm(c,a,high);
         
        long long abc = (ab > high) ? high + 1 :
                        getlcm(ab, c, high);

        while(low<high){
            long long mid=low+(high-low)/2;

            long long count=mid/a+mid/b+mid/c
                            -mid/ab-mid/bc-mid/ca
                            +mid/abc;

            if(count<n){
                low=mid+1;
            }
            else{
                high=mid;
            }

        }
        return low;
    }
};