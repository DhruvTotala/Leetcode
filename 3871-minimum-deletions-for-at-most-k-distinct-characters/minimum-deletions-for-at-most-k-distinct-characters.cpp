class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;
        for(auto it : s) {
            mp[it]++;
        }

        vector<int> v;
        for(auto it : mp) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int ans = 0;
        int n = v.size();

        for(int i = 0; i < n - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};