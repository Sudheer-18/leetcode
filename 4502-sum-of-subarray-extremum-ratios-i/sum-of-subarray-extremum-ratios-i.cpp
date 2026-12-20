class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0.0;
        int n = nums.size();
        for(int i=0; i<n; i++) {
            int maxi = nums[i];
            int mini = nums[i];
            for(int j=i; j<n; j++) {
                 maxi = max(maxi,nums[j]);
                 mini = min(mini,nums[j]);
                ans += (double)maxi/mini;
            }
        }
        return ans;
    }
};