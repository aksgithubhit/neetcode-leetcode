class Solution {
public:
    void solve(int index, vector<int>& nums,
               vector<int>& path,
               vector<vector<int>>& ans) {

        // Store the current subset
        ans.push_back(path);

        for (int i = index; i < nums.size(); i++) {

            // Choose
            path.push_back(nums[i]);

            // Explore
            solve(i + 1, nums, path, ans);

            // Undo
            path.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> path;

        solve(0, nums, path, ans);

        return ans;
    }
};