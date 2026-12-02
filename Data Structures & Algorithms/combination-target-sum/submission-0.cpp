
class Solution {
public:
    void solve(
        int index,
        int remaining,
        vector<int>& nums,
        vector<int>& current,
        vector<vector<int>>& ans
    ) {
        if (remaining == 0) {
            ans.push_back(current);
            return;
        }

        if (remaining < 0) {
            return;
        }

        for (int i = index; i < nums.size(); i++) {
            current.push_back(nums[i]);

            solve(i, remaining - nums[i], nums, current, ans);

            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum(
        vector<int>& nums,
        int target
    ) {
        vector<vector<int>> ans;
        vector<int> current;

        solve(0, target, nums, current, ans);

        return ans;
    }
};
