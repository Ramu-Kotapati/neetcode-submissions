class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>stk;//indices
        int maxarea=0;
        for(int i=0;i<heights.size();i++)
        {
            while(!stk.empty()&&heights[stk.top()]>heights[i])
            {
                int ele=stk.top();
                stk.pop();
                int nse=i;
                int pse=stk.empty()?-1:stk.top();
                maxarea=max(maxarea,heights[ele]*(nse-pse-1));
            }
            stk.push(i);
        }
        while(!stk.empty())//remaining elements not having nse
        {
            int ele=stk.top();
            stk.pop();
            int nse=heights.size();
            int pse=stk.empty()?-1:stk.top();
            maxarea=max(maxarea,heights[ele]*(nse-pse-1));
        }
        return maxarea;


    }
};
