class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> mp;
        for(auto arr : edges) {
            mp[arr[0]]++;
            mp[arr[1]]++;
        }
        for(auto i : mp) {
            if(i.second == edges.size()) return i.first;
        }
        return -1;
    }
};