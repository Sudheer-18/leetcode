class Solution {
public:
    int minimumBuckets(string hamsters) {

        int n = hamsters.size();
        int ans = 0;

        vector<int> hidx;
        vector<int> idx(n, 0);

        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H')
                hidx.push_back(i);
        }

        for(int id : hidx) {

            if(id == 0) {
                if(id + 1 < n && hamsters[id+1] == '.') {
                    idx[id+1] = 1;
                }
                else if(id + 1 >= n || hamsters[id+1] != 'B') {
                    return -1;
                }
            }

            else if(id == n-1) {
                if(idx[id-1] == 0) {
                    if(hamsters[id-1] == '.') {
                        idx[id-1] = 1;
                    }
                    else return -1;
                }
            }

            else {
                if(idx[id-1] == 1) continue;

                if(hamsters[id-1] == '.' && hamsters[id+1] == '.') {
                    idx[id+1] = 1;
                }
                else if(hamsters[id-1] == '.' && hamsters[id+1] == 'H') {
                    idx[id-1] = 1;
                }
                else if(hamsters[id-1] == 'H' && hamsters[id+1] == '.') {
                    idx[id+1] = 1;
                }
                else {
                    return -1;
                }
            }
        }

        for(int i : idx) ans += i;

        return ans;
    }
};