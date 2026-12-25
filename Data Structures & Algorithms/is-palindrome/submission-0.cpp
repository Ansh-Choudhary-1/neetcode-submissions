class Solution {
public:
    bool isPalindrome(string s) {
        int x = 0;
        int j = 0;
        while(x<s.size()){
            if(isalnum(s[x])){
                s[j] = tolower(s[x]);
                j++;
            }
            x++;

        }
        int l = 0;
        int r = j-1;

        while(l<r && s[l]==s[r]){
            l++;
            r--;
        }
        if(l>=r)return true;
        return false;
    }
};
