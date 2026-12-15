//clasic partition 1-D DP.
// EECS281 Exam3 FRQ

class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> memo(n+1,0);
        for(int i=1;i<=n;i++){
            int mx = 0;
            for(int j=1; j<=i && j<=k; j++){
                mx = max(mx, arr[i-j]);
                memo[i] = max(memo[i], memo[i-j] + mx * j);
            }
        }
        return memo[n];
    }
};