class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector <int> onn(101, false);
        vector <int> ans;
        for(auto &it : bulbs) {
            onn[it] = !onn[it];
        }
        for(int i = 1; i <= 100; i++) {
            if(onn[i]) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};