
class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int, int> mp;
        int cnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (mp.find(nums[i]) != mp.end()) {
                cnt++;
            }
            mp[nums[i]] = i;
        }

        return cnt;
    }
};
