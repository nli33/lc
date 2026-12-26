class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int on[105] = {0};
        for (const int& i : bulbs) {
            on[i] = 1-on[i];
        }
        vector<int> res;
        for (int i = 0; i < 103; i++) {
            if (on[i]) res.push_back(i);
        }
        return res;
    }
};