class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); ++i)
            mp[nums[i]] = i;
        for (auto& op : operations) {
            int from = op[0], to = op[1];
            int index = mp[from];
            nums[index] = to;
            mp.erase(from);
            mp[to] = index;
        }

        return nums;
    }
};