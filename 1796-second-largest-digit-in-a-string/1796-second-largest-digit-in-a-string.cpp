class Solution {
public:
    int secondHighest(string s) {
        int temp = -1, ans = -1;
        for (auto &c : s) {
            if (c >= '0' && c <= '9') {
                int digit = c - '0';
                if (digit > temp) {
                    if (temp != -1) ans = temp;
                    temp = digit;
                }
                else if (digit < temp && digit > ans) {
                    ans = digit;
                }
            }
        }
        return ans;
    }
};