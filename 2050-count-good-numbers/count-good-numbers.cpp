class Solution {
public:
    const long long MOD=1000000007;
    long long binary(long long base,long long exp){
        if(exp==0) return 1;
        if(exp==1) return base%MOD;

        long long half=binary(base,exp/2);
        long long result=(half*half)%MOD;
        if(exp%2==1){
            result=(result*base)%MOD;
        }
        return result;
    }
    int countGoodNumbers(long long n) {
        long long evencnt=(n+1)/2;
        long long oddcnt=n/2;
        long long evenways=binary(5,evencnt);
        long long oddways=binary(4,oddcnt);
        return (evenways*oddways)%MOD;
        
    }
};