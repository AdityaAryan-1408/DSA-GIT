class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        for(int bulb : bulbs) mp[bulb]++;

        vector<int>res;
        for(auto &[bulb, freq] : mp){
            if(freq % 2 != 0){
                res.push_back(bulb);
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};