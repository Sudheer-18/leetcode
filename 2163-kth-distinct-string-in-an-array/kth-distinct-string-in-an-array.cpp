class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;
        for(string ch : arr) mp[ch]++;
        for(string ch : arr) {
            if(mp[ch] == 1) k--;
            if(k == 0) return ch;
        }
        return "";
    }
};