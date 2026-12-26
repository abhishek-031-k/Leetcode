class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int>bulb(101, 0);
        vector<int> ans;
        for(int i = 0; i < bulbs.size(); i++){
            bulb[bulbs[i]]++;
        }
        for(int i = 0; i <= 100; i++){
            if(bulb[i] % 2 != 0)ans.push_back(i);
        }
        return ans;
    }
};