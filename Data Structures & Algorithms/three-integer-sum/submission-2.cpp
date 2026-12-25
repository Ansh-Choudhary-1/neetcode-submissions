class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i = 0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            if(nums[i]>0)break;
            int l = i+1;
            int j = nums.size()-1;

            while(l<j){
                if(nums[l]+nums[i]+nums[j]==0){
                    ans.push_back({nums[l],nums[i],nums[j]});
                    l++;j--;
                    while(l < j && nums[l] == nums[l-1]) l++;
                    while(l < j && nums[j] == nums[j+1]) j--;
                }else if(nums[l]+nums[i]+nums[j]>0){
                    j--;
                }else l++;
            }
        }
        return ans;
    }
};
