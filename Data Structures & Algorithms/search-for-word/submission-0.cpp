class Solution {
public:
    set<pair<int,int>>path;
    int rows;
    int cols;
    bool exist(vector<vector<char>>& board, string word) {
        rows=board.size();
        cols=board[0].size();
         for(int i=0;i<rows;i++)
         {
            for(int j=0;j<cols;j++)
            {
                if(dfs(board,word,i,j,0))
                {
                    return true;
                }
                
            }
         }
         return false; 

    }

     bool dfs(vector<vector<char>>&board,string word , int i,int j,int res_len)
         {
            if(res_len==word.size())return true;

            if(i<0||i>=rows||j<0||j>=cols||
                board[i][j]!=word[res_len]||path.count({i,j}))
                {
                    return false;
                }
                path.insert({i,j});

                bool res=dfs(board,word,i+1,j,res_len+1)||
                         dfs(board,word,i-1,j,res_len+1)||
                         dfs(board,word,i,j-1,res_len+1)||
                         dfs(board,word,i,j+1,res_len+1);
            path.erase({i,j});
            return res;
         }
};
