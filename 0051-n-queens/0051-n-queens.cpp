class Solution {
private:
    void helper(int col, int n, vector<vector<string>>&res, vector<string>&board){
        if(n==col){
            res.push_back(board);
            return;
        }
        for(int row=0;row<n;row++){
            if(isSafe(row,col,board,n)){
                board[row][col]='Q';
                helper(col+1,n,res,board);
                board[row][col]='.';
            }
        }
    }
    bool isSafe(int row, int col, vector<string>&board, int n){
        int tr=row;
        int tc=col;
        while(row>=0&&col>=0){
            if(board[row][col]=='Q')    return false;
            row--;
            col--;
        }
        row=tr;
        col=tc;
        while(col>=0){
            if(board[row][col]=='Q')    return false;
            col--;
        }
        col=tc;
        while(row<n&&col>=0){
            if(board[row][col]=='Q')    return false;
            row++;
            col--;
        }
        return true;
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>res;
        string s(n,'.');
        vector<string>board(n,s);
        helper(0,n,res,board);
        return res;
    }
};