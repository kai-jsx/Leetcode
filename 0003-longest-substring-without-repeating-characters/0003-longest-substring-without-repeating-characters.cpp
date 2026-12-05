class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> position(256,-1);
        int left = 0, maxlen = 0;
        for(int right = 0; right < s.size(); right ++){
            char ch = s[right];
            if(position[ch] != -1){
                left = max(left,position[ch] + 1);
            }
            position[ch] = right;
            maxlen = max(maxlen,(right - left + 1));
        }
        return maxlen;
    }
};