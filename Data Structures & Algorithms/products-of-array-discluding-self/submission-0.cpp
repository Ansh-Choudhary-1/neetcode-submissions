class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;
        int no0 = 0;
        for(auto it : nums){
            if(it==0){
                no0++;
                continue;
            }
            prod *= it;

        }

        vector<int>ans(nums.size(),0);

        if(no0>1)return ans;

        for(int i = 0;i<nums.size();i++){
            if(no0==0){
                ans[i] = prod/nums[i];
            }
            if(nums[i]==0){
                ans[i]=prod;
            }
        }

        return ans;
    }
};
