class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i=0; i<n; i++) nums[i] = abs(nums[i]-0);
        sort(begin(nums),end(nums));
        ans = (long long) 100000 * nums[n-1] *nums[n-2];
        return ans;

    }
};