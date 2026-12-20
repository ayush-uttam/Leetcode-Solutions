class Solution {
public:
    int helper(int i, int n, vector<int>&arr, vector<int>&dp){
        if(i>=n)    return 0;
        if(dp[i]!=-1)   return dp[i];
        int np=helper(i+1,n,arr,dp);
        int p=arr[i]+helper(i+2,n,arr,dp);
        return dp[i]=max(p,np);
    }
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size(),-1);
        return helper(0,nums.size(),nums,dp);    
    }
};