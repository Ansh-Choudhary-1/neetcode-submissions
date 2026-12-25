class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>m;

        for(auto it : strs){
            string temp = it;
            sort(temp.begin(),temp.end());

            m[temp].push_back(it);
        }
        vector<vector<string>> ans;
        for(auto [_,v] : m){
            vector<string>s;
            for(auto it : v){
                s.push_back(it);
            }
            ans.push_back(s);
        }
        return ans;
    }
};
