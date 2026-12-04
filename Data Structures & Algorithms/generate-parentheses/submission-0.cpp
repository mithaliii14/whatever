class Solution {
   public:
    void backtrack(vector<string>& ans, string& curr, int open, int close, int n) {
        if ((int)curr.size() == 2 * n) { /*When curr reaches 2 * n characters, all n pairs are placed. Save a copy of curr into ans and return to the previous step.*/
            ans.push_back(curr);
            return; 
        }
        if (open < n) {
            curr.push_back('(');
            backtrack(ans, curr, open + 1, close, n);
            curr.pop_back();
        }
        if (close < open) {
            curr.push_back(')');
            backtrack(ans, curr, open, close + 1, n);
            curr.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string curr = "";
        backtrack(ans, curr, 0, 0, n);
        return ans;
    }
};
