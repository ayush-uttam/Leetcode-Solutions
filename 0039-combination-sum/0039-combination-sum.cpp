class Solution {
private:
    void helper(int i, int n, int s, int target, vector<int>&t, vector<vector<int>>&res, vector<int>&arr){
        if(i==n||s>target)    return;
        if(s==target){
            res.push_back(t);
            return;
        }
        t.push_back(arr[i]);
        helper(i,n,s+arr[i],target,t,res,arr);
        t.pop_back();
        helper(i+1,n,s,target,t,res,arr);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>res;
        vector<int>t;
        helper(0,candidates.size(),0,target,t,res,candidates);
        return res;
    }
};