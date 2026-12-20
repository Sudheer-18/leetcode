class Solution {
private:
    long long max(int val ,long long maxi) {
        if(val > maxi) return val;
        return maxi;
    }
    long long min(int val ,long long mini) {
        if(val < mini) return val;
        return mini;
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i=0; i<n; i++) {
            long long maxi = nums[i];
            long long mini = nums[i];
            for(int j=i; j<n; j++) {
                maxi = max(nums[j],maxi);
                mini = min(mini,nums[j]);
                ans += maxi - mini;
            }
        }

        return ans;
    }
};