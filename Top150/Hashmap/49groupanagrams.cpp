// medium but lwk easy
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<int>> mp;
        for(int i=0; i< strs.size(); i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            mp[s].push_back(i);
        }

        vector<vector<string>> ans;
        for(auto item : mp){
            vector<string> temp;
            for(int i=0; i< item.second.size(); i++){
                temp.push_back(strs[item.second[i]]);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};