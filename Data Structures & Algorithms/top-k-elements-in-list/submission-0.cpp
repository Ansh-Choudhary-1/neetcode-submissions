class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;

        for(auto it : nums){
            m[it]++;
        }
        priority_queue<pair<int,int>>pq;

        for(auto [it,freq] : m){
            pq.push({freq,it});
        }
        vector<int>ans;
        while(k>0){
            auto [freq,x] = pq.top();
            ans.push_back(x);
            pq.pop();
            k--;
        }
        return ans;
    }
};
