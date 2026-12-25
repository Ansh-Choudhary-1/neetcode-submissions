class Solution {
public:
    int calc(vector<int>&nums,int i,vector<int>&dp){
        if(i==nums.size())return 0;
        if(dp[i]!=-1)return dp[i];
        int ans = 1;
        int target = nums[i]+1;

        auto it = lower_bound(nums.begin() + i+1,nums.end(),target);
        
        if(it!=nums.end() && *it==target){
            int j = it-nums.begin();
            ans = 1 + calc(nums,j,dp);
        }
            
        
        return dp[i] = ans;
    }
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>dp(nums.size(),-1);
        int ans = 0;

        for(int i = 0;i<nums.size();i++){
            ans = max(ans,calc(nums,i,dp));
        }
        return ans;
    }
};