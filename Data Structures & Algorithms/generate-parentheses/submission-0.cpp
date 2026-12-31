class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string>res;
        string result;

        int open=0;
        int close=0;

        backtrack(open,close,result,res,n);
        return res;

    }
    void backtrack(int open ,int close,string &result,vector<string>&res,int n)
    {
         if(result.size()==2*n)
         {
            res.push_back(result);
            return;
         }
         if(open<n)
         {
            result.push_back('(');
            open++;
            backtrack(open,close,result,res,n);
            result.pop_back();
            open--;
            
         }
         
         if(close<open)
         {
            result.push_back(')');
            close++;
            backtrack(open,close,result,res,n);
            result.pop_back();
           close--;
         }
         
    }
};
