class Solution {

  public:
    int minDifference(vector<int>& arr) {
        int n = arr.size();
        if (n == 0) return 0;

        int totalSum = 0;
        for (int num : arr) totalSum += num;

        vector<vector<int>> dp(n, vector<int>(totalSum + 1, 0));

        for (int i = 0; i < n; i++) dp[i][0] = 1; // sum 0 is always possible
        if (arr[0] <= totalSum) dp[0][arr[0]] = 1;

        for (int i = 1; i < n; i++) {
            for (int target = 1; target <= totalSum; target++) {
                int nonPick = dp[i-1][target];
                int pick = (arr[i] <= target) ? dp[i-1][target - arr[i]] : 0;
                dp[i][target] = pick || nonPick;
            }
        }

        int mini = INT_MAX;
        for (int i = 0; i <= totalSum / 2; i++) {
            if (dp[n-1][i])
                mini = min(mini, abs(totalSum - i - i));
        }

        return mini;
    
    }
};
