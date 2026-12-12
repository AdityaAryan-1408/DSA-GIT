class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pos(n);
        for (int i = 0; i < n; i++)
            pos[i] = abs(nums[i]);

        sort(rbegin(pos), rend(pos));
        long long res = pos[0] * pos[1] * 1LL * 100000;
        return res;
    }
};