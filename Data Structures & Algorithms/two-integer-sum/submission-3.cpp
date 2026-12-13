class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>st;
        for(int i = 0;i<nums.size();i++){
            int it = nums[i];
            if(st.find(target-it)!=st.end()){
                return {st[target-it],i};
            }
            st[it]=i;
        }
        return {-1,-1};
    }
};
