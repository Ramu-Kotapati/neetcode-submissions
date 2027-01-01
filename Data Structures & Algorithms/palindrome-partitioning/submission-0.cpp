class Solution {
   public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> substring;
        backtrack(s, res, substring, 0);
        return res;
    }
    void backtrack(string& s, vector<vector<string>>& res, vector<string>& substring, int i) {
        if (i == s.size()) {
            res.push_back(substring);
            return;
        }
        for (int j = i; j < s.size(); j++) {
            string tmp = s.substr(i, j - i + 1);
            if (ispalindrome(tmp)) {
                substring.push_back(tmp);

                backtrack(s, res, substring, j + 1);
                substring.pop_back();
            }
        }
    }
    bool ispalindrome(string& s) {
        string clean;
        for (char c : s) {
            if (isalnum(c)) {
                clean.push_back(tolower(c));
            }
        }
        int i = 0;
        int j = clean.size() - 1;
        while (i < j) {
            if (s[i] == s[j]) {
                i++;
                j--;
            } else
                return false;
        }
        return true;
    }
};
