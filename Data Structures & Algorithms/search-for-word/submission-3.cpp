class Solution {
private:
   bool dfs(int r,int c,vector<vector<char>>&board,string& word,int i)
   {
     
      
      if(board[r][c]!=word[i])return false;
      if(i==word.size()-1)return true;
      char store=word[i];

      board[r][c]='#';//the same character can't be visited again
    //conditions for top,bottom,right,left 
    if(r+1<board.size()&&dfs(r+1,c,board,word,i+1))return true;
    if(r-1>=0&&dfs(r-1,c,board,word,i+1))return true;
    if(c+1<board[0].size()&&dfs(r,c+1,board,word,i+1))return true;
    if(c-1>=0&&dfs(r,c-1,board,word,i+1))return true;
    
     board[r][c]=store;//the '#' is replaced with original value
                       //after the conditions
     return false;
      
   }
public:
    bool exist(vector<vector<char>>& board, string word) {
        
        for(int r=0;r<board.size();r++)
        {
            for(int c=0;c<board[0].size();c++)
            {
                if(dfs(r,c,board,word,0))
                {
                    return true;
                }
            }
        }
        return false;
    }
};
