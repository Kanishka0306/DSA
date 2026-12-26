class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n=stones.size();
        int totalsum = 0;
        for(int i=0;i<n;i++){
            totalsum+=stones[i];
        }
        int target = totalsum/2;
        vector<vector<bool>>dp(n,vector<bool>(target+1,false));

        for(int i=0;i<n;i++) dp[i][0]=true;
        if(stones[0]<=target) dp[0][stones[0]]=true;
        
        for(int i=1;i<n;i++){
            for(int k=1;k<=target;k++){
                bool nottake = dp[i-1][k];
                bool take = false;
                if(k>=stones[i]) take = dp[i-1][k-stones[i]];

                dp[i][k]=take|nottake;
            }
        }
        int mini = 1e9;
        for(int s1=0;s1<=totalsum/2;s1++){
            if(dp[n-1][s1]==true){
                mini = min(mini,abs((totalsum-2*s1)));
            }
        }
        return mini;
    }
};