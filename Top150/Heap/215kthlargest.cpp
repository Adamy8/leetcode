// medium
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        make_heap(nums.begin(),nums.end());
        for(int i=0;i<k-1;i++){
            pop_heap(nums.begin(), nums.end()-i);
        }
        return nums.front();
    }
};
// O(n + k log n) time, O(1) space

// pop_heap does not remove element! it js put it at the end