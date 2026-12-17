class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <= 3) return n;
        vector <int> diff(n - 1);
        for(int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }
        vector <int> preff(n - 1, 1);
        for(int i = 1; i < n - 1; i++) {
            if(diff[i] == diff[i - 1]) preff[i] = preff[i - 1] + 1; 
        }
        vector <int> suff(n - 1, 1);
        for(int i = n - 3; i >= 0; i--) {
            if(diff[i] == diff[i + 1]) suff[i] = suff[i + 1] + 1;
        }
        
        int max_ans = 0;
        for(int i = 0; i < n - 1; i++) max_ans = max(max_ans, min(n, preff[i] + 2));

        for(int i = 1; i < n - 1; i++) {
            long long f = (long long)diff[i - 1] + diff[i];
            if(f % 2 == 0) {
                long long d = f / 2;
                int preff_part = 0;
                int suff_part = 0;
                if(i - 2 >= 0 && diff[i - 2] == d) preff_part = preff[i - 2];
                if(i + 1 <= n - 2 && diff[i + 1] == d) suff_part = suff[i + 1];
            max_ans = max(max_ans, preff_part + suff_part + 3);
            }
        }
        return max_ans;
    }
};