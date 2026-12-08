class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
            return false;
        }
        unordered_map<int,int> mp1;
        unordered_map<int,int> mp2;
        for(int i=0;s[i]!='\0';i++){
            mp1[s[i]]++;
        }
        for(int j=0;t[j]!='\0';j++){
            mp2[t[j]]++;
        }
        for(int i=0;s[i]!='\0';i++){
            if(mp1[s[i]]!=mp2[s[i]]){
                return false;
            }
        }
        return true;
    }
};
