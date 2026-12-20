class Solution {
public:
    int helper(int i, vector<int>&arr, vector<int>&dp){
        if(i<0)    return 0;
        if(dp[i]!=-1)   return dp[i];
        int np=helper(i-1,arr,dp);
        int p=arr[i]+helper(i-2,arr,dp);
        return dp[i]=max(p,np);
    }
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size(),-1);
        return helper(nums.size()-1,nums,dp);    
    }
};