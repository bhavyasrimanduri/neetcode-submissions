class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int j=0;
        int maxi=0;
        unordered_set<char>ans;
        for(int i=0;i<s.size();i++){
            while(ans.find(s[i])!=ans.end()){
                ans.erase(s[j]);
                j++;
            }
            ans.insert(s[i]);
            maxi=max(maxi,i-j+1);
        }
        return maxi;
    }
};
