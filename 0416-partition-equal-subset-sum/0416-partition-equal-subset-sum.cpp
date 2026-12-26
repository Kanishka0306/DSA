class Solution {
public:
       bool f(int ind , int target , vector<int>&arr, vector<vector<int>>&dp){
        if(target==0) return true;
        if(ind == 0) return (arr[0]==target);

        if (dp[ind][target]!=-1) return dp[ind][target];
        bool nottake = f(ind-1, target,arr,dp);
        bool take = false;
        if(target>=arr[ind]){
            take = f(ind-1, target-arr[ind],arr,dp);
        }
        return dp[ind][target]=take|nottake;

    }

    bool canPartition(vector<int>& nums) {
        int n=nums.size();

        int totalsum = 0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        if(totalsum%2==1) return false;
        int target = totalsum/2;
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        return f(n-1, target, nums,dp);
    }
};