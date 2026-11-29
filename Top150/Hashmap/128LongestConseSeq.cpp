// M1: invalid, O(nlogn) > O(n)
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int maxl = 1;
        int count= 1;
        int prev = nums[0];
        for(size_t i = 1; i<nums.size(); i++){
            if(nums[i] == prev+1){
                count+=1;
                maxl = max(maxl, count);
            }
            else if(nums[i]==prev) continue;
            else count=1;
            prev = nums[i];
        }
        return maxl;
    }
};

//M2 hashset, O(n) 
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(!nums.size()) return 0;
        unordered_set<int> seen(nums.begin(), nums.end());
        int maxl = 1;
        int count = 1;
        for(auto n: seen){          // iterate through seen instead of nums
            if (seen.count(n - 1)) continue;        // only iterate if its the start of the sequence! -> O(n)
            while(seen.find(n+1) != seen.end()){
                count++;
                n++;
            }
            maxl = max(maxl, count);
            count = 1;
        }
        return maxl;
    }
};