class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        if (nums.size() < 2) return nums.size();

        int up = 1;   // Longest wiggle subsequence ending with an increase
        int down = 1; // Longest wiggle subsequence ending with a decrease

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] > nums[i - 1]) {
                // Going up: extend the longest sequence that ended going down
                up = down + 1;
            } else if (nums[i] < nums[i - 1]) {
                // Going down: extend the longest sequence that ended going up
                down = up + 1;
            }
            // If nums[i] == nums[i - 1], do nothing (ignore plateaus)
        }

        return max(up, down);
    }
};
