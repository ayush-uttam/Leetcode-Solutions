class Solution {
private:
    void helper(int i, int c, int k, int s, vector<int>&t, vector<vector<int>>&res){
        if(c==k){
            if(s==0)    res.push_back(t);
            return;
        }
        if(i>9) return;
        t.push_back(i);
        helper(i+1,c+1,k,s-i,t,res);
        t.pop_back();
        helper(i+1,c,k,s,t,res);
    }

public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>res;
        vector<int>t;
        helper(1,0,k,n,t,res);
        return res;
    }
};