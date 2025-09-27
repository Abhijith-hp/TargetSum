class Solution {
public:
    int findWays(vector<int>&nums,int target){
         int n = nums.size();
         vector<vector<int>> dp(n, vector<int>(target + 1, 0));
         vector<int>prev(target+1,0);
         vector<int>curr(target+1,0);
         if(nums[0]==0) prev[0]=2;
         else prev[0]=1;
         if(nums[0]!=0 && nums[0]<=target) prev[nums[0]]=1;

         for(int i=1;i<n;i++){
            for(int j=0;j<=target;j++){
                int nonPick = prev[j];
                int pick = 0;
               if(nums[i] <= j) pick = prev[j - nums[i]];
             curr[j]= pick+nonPick;
            }
           prev=curr;
         }
         return prev[target];

    }
   
    
    int findTargetSumWays(vector<int>& nums, int target) {
       int totalSum = 0;
       for(int num:nums) totalSum+=num;
      if(totalSum-target<0 || ((totalSum-target)%2)==1) return false;
      return findWays(nums,(totalSum-target)/2);
    }

    
};
