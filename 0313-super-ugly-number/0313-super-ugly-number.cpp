class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        int k=primes.size();
        vector<long long>dp(n);
        dp[0]=1;
        vector<int>ptr(k,0);
        for(int i=1;i<n;i++){
            long long mini = INT_MAX;
            for(int j=0;j<k;j++){
                mini=min(mini , 1LL * primes[j] * dp[ptr[j]]);
            }
            dp[i]=mini;

            for(int j=0;j<k;j++){
                if(1LL * primes[j] * dp[ptr[j]]==mini)
                ptr[j]++;
            }
    }
        return dp[n-1];
    }
};