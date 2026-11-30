class Solution {
private:
    bool helper(int i, int j, int k, int m, int n, string target, vector<vector<char>>& board, vector<int>&di, vector<int>&dj){
        if(board[i][j]!=target[k])  return false;
        if(k==target.size()-1)  return true;

        char temp=board[i][j];
        board[i][j]='#';

        for(int ind=0;ind<4;ind++){
            int ni=i+di[ind];
            int nj=j+dj[ind];

            if(ni>=0&&ni<m&&nj>=0&&nj<n&&board[ni][nj]!='#'){
                if(helper(ni,nj,k+1,m,n,target,board,di,dj)){
                    board[i][j]=temp;
                    return true;
                }
            }
        }

        board[i][j]=temp;
        return false;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size(), n=board[0].size();
        vector<int>di={1,0,0,-1};
        vector<int>dj={0,-1,1,0};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(helper(i,j,0,m,n,word,board,di,dj))
                    return true;
            }
        }

        return false;
    }
};