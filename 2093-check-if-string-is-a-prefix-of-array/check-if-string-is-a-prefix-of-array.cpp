class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string dummy = "";
        for(string st : words) {
            dummy += st;
            if(dummy == s) return true;
        }
        return false;
    }
};