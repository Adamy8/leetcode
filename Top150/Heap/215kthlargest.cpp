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

//M2: Instead of building a max-heap containing all elements, maintain a min-heap containing only the k largest elements encountered so far.
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;

        for(int n : nums){
            pq.push(n);
            if(pq.size() > k) pq.pop();
        }
        return pq.top();
    }
};
// Time: O(n log k)
// Space: O(k).