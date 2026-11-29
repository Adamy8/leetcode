// medium bro took me 25min, soo cooked.
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0, right = 0;
        int sum = nums[right];
        int minl = INT_MAX;

        while(right < nums.size() ){
            if(sum < target){
                right++;
                if (right == nums.size()) break;
                sum += nums[ right ];
            }
            if(sum >= target){
                minl = min(minl, right-left+1);
                sum -= nums[left];
                left++;
            }
        }
        return minl == INT_MAX ? 0 : minl;

    }
};

// general sliding window template:
for (int right = 0; right < n; right++) {
    // Expand window

    while (condition) {
        // Update answer if appropriate
        // Shrink window from left
    }
}