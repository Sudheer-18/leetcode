class Solution {
public:
    int secondHighest(string s) {
        int firstLargest = -1;
        int secondLargest = -1;
        for(char ch : s) {
            if(isdigit(ch)) {
                int val = ch - '0';
                if(val > firstLargest) {
                    secondLargest = firstLargest;
                    firstLargest = val;
                }
                else if(val < firstLargest && val > secondLargest) {
                    secondLargest = val;
                }
            }
        }
        return secondLargest;
    }
};