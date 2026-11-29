// medium , sliding window
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(!s.size()) return 0;
        int maxl = 1, left = 0;
        unordered_set<char> seen;
        for(int right = 0; right < s.size(); right++){
            while(seen.count(s[right]) != 0){
                // this letter is in prev
                seen.erase(s[left]);
                left++;
            }
            seen.insert(s[right]);
            maxl = max(maxl, right-left+1);
        }
        return maxl;
    }
};