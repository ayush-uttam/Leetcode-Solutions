class Solution {
private:
    void helper(int i, int n, vector<vector<int>>&res, vector<int>&t, vector<int>&arr){
        res.push_back(t);
        for(int j=i;j<n;j++){
            if(j>i&&arr[j]==arr[j-1])
                continue;
            t.push_back(arr[j]);
            helper(j+1,n,res,t,arr);
            t.pop_back();

        }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& arr) {
        vector<vector<int>>res;
        vector<int>t;
        sort(arr.begin(),arr.end());
        helper(0,arr.size(),res,t,arr);
        return res;
    }
};
