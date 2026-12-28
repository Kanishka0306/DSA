class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int>dp(n);
        dp[0]=1;
        int p2=0,p3=0,p5=0;

        for(int i=1;i<n;i++){
            int a = 2*dp[p2];
            int b = 3*dp[p3];
            int c = 5*dp[p5];

            dp[i]=min(a,min(b,c));

            if(dp[i]==a) p2++;
            if(dp[i]==b) p3++;
            if(dp[i]==c) p5++;

        }
        return dp[n-1];
    }
};