class Solution {
public:
    unordered_set<int>cols,posdiag,negdiag;
     vector<vector<string>>res;
    vector<vector<string>> solveNQueens(int n) {
       
        vector<string>board(n,string(n,'.'));
        backtrack(0,board,n);
        return res;
    }
    void backtrack(int r,vector<string>&board,int n)
    {
        if(r==n)
        {
            res.push_back(board);
            return;
        }
        for(int c=0;c<n;c++)
        {
            if(cols.count(c)||posdiag.count(r+c)||negdiag.count(r-c))
            continue;

            board[r][c]='Q';
            cols.insert(c);
            posdiag.insert(r+c);
            negdiag.insert(r-c);

            backtrack(r+1,board,n);

            board[r][c]='.';
            cols.erase(c);
            posdiag.erase(r+c);
            negdiag.erase(r-c);

        }
    }
};
