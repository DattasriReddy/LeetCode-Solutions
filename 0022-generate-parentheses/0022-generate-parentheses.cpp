class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string current = ""; // Use a string instead of a vector to build each combination
        backtrack(0, 0, n, current, res);
        return res;
    }

private:
    void backtrack(int openN, int closeN, int n, string& current, vector<string>& res) {
        // Base case: both open and close parentheses equal n
        if (openN == n && closeN == n) {
            res.push_back(current);
            return;
        }

        // Add an open parenthesis if we haven't used all n
        if (openN < n) {
            current.push_back('(');
            backtrack(openN + 1, closeN, n, current, res);
            current.pop_back(); // Backtrack: undo the choice
        }

        // Add a closing parenthesis only if it matches an unclosed open one
        if (closeN < openN) {
            current.push_back(')');
            backtrack(openN, closeN + 1, n, current, res);
            current.pop_back(); // Backtrack: undo the choice
        }
    }
};
