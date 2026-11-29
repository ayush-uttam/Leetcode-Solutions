class Solution {
private:
    void helper(int i, int n, vector<vector<int>>&res, vector<int>&t, vector<int>&arr){
        if(i==n){
            res.push_back(t);
            return;
        }
        t.push_back(arr[i]);
        helper(i+1,n,res,t,arr);
        t.pop_back();
        helper(i+1,n,res,t,arr);
    }
public:
    vector<vector<int>> subsets(vector<int>& arr) {
        vector<vector<int>>res;
        vector<int>t;
        helper(0,arr.size(),res,t,arr);
        return res;
    }
};