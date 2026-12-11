class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n = nums.size();
        unordered_map<int,int> mp;

        for(int i=0; i<n;i++) mp[nums[i]] = i;

        for(auto op : operations) {
            int currval = op[0];
            int changeval = op[1];
            int idx = mp[currval];
            nums[idx] = changeval;
            mp.erase(currval);
            mp[changeval] = idx;

        }

        return nums;

    }
};




