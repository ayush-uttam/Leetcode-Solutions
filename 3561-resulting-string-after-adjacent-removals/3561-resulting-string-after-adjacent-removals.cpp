class Solution {
public:
    string resultingString(string s) {
        string res="";
        stack<char>st;
        for(int i=0;i<s.size();i++){
            while(res.size()&&(abs(res.back()-s[i])==1||abs(res.back()-s[i])==25)){
                res.pop_back();
                i++;
            }
            if(i<s.size())
                res.push_back(s[i]);
        }
    return res;
    }   
};