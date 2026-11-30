//hard hashtable + sliding window
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        if(words.empty()) return {};    // return vector<int>();
        int STRL = words[0].size();

        int n = s.size(), m = words.size();
        if(n < STRL * m) return {};

        unordered_map<string, int> wordfreq;
        for(auto & word: words){
            wordfreq[word]++;
        }

        vector<int> ans;
        for(int i = 0; i < STRL; i++){    // check every offset
            int left = i, right = i;
            int count = 0;   // target: count == m
            unordered_map<string,int> window;

            while(right + STRL <= n){
                string subS = s.substr(right, STRL);
                right += STRL;

                if(wordfreq.find(subS) == wordfreq.end()){
                    window.clear();
                    count = 0;
                    left = right;
                    continue;  //reset
                }

                window[subS]++; count++;
                while(window[subS] > wordfreq[subS]){
                    string removed = s.substr(left, STRL);
                    window[removed]--;
                    left+=STRL;
                    count--;
                }

                if(count == m) ans.push_back(left);
            }
        }
        return ans;
    }
};