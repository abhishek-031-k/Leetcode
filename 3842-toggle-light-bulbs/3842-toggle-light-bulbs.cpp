class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        map<int, int> mpp;
        vector<int> ans;
        for (auto& it : bulbs)mpp[it]++;
        for (auto& it : mpp) {
            if (it.second % 2 != 0)
                ans.push_back(it.first);
        }
        return ans;
    }
};