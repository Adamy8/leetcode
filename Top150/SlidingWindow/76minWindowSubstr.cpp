//hard, same w 30, hashtable + slidingwindow
// O(n+m) time, O(1) space lol since the input is limited to 52 char(upper/lower letter)
class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size(), n = t.size();
        if(m<n || n == 0 || m == 0) return "";

        unordered_map<char, int> charfreq;
        for(auto& c : t){
            charfreq[c]++ ;
        }
        int minl = INT_MAX;  //min len
        int ansStart = -1;
        int left = 0;
        unordered_map<char, int> window;    // only keep track of char in charfreq
        int count = 0; // item in window
        // target: count == n   w min length
        for(int right = 0; right < m; right++){
            char cur = s[right];
            if(charfreq.find(cur) == charfreq.end())    continue;
            
            window[cur]++;
            if(window[cur] <= charfreq[cur])
                count++;

            while(count == n){
                int curlen = right - left + 1;
                if(curlen < minl){
                    minl = curlen;
                    ansStart = left;
                }
                //left decrement
                char cleft = s[left];
                if(charfreq.find(cleft) != charfreq.end()){
                    if(window[cleft] <= charfreq[cleft]){
                        count--;
                    }
                    window[cleft]--;
                }
                left++;
            }
        }
        return ansStart == -1 ? "" : s.substr(ansStart, minl);
    }
};