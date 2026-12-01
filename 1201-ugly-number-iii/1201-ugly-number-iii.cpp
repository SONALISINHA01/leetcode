class Solution {
public:
    #define ll long long
    long long llcm(long long x,long long y){
        return (x/gcd(x,y))*y;
    }
    long long checker(int a,int b,int c, long long nums){
        ll af = nums/a;
        ll bf = nums/b;
        ll cf = nums/c;
        ll sub =  nums/llcm(a,b);
        sub += nums/llcm(c,b);
        sub += nums/llcm(a,c);
        long long totnum  = af+bf+cf;
        totnum -=sub;
        long long add = nums/llcm(a,llcm(b,c));
        totnum += add;
        return totnum;

    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long st = 1,en =  2*1e9;
        long long result =-1;
        while(st<=en){
            long long mid  =  st+(en-st)/2;
            long long comp = checker(a,b,c,mid);
            if(comp>=n){
                result = mid;
                en = mid-1;
            }else{
                st = mid+1;
            }
        }
        return result;
    }
};