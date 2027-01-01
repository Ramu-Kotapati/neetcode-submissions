class Solution {
public:
    unordered_map<int, string> ump = {
        {2, "abc"},
        {3, "def"},
        {4, "ghi"},
        {5, "jkl"},
        {6, "mno"},
        {7, "pqrs"},
        {8,"tuv"},
        {9,"wxyz"}
       };

vector<string> letterCombinations(string digits) {
    vector<string> res;
    if (digits.empty()) return res;

    string curr;
    backtrack(digits, res, curr, 0);
    return res;
}

void backtrack(string& digits, vector<string>& res, string& curr, int i) {
    if (i == digits.size()) {
        res.push_back(curr);
        return;
    }

    int digit = digits[i] - '0';
    string characters = ump[digit];

    for (int j = 0; j < characters.size(); j++) {
        curr.push_back(characters[j]);
        backtrack(digits, res, curr, i+1);
        curr.pop_back();
    }
}
};