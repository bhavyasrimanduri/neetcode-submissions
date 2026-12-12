class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.size();
        int m=s2.size();
        vector<int>cnt1(26,0);
        vector<int>cnt2(26,0);
        if(n>m) return false;
        for(int k=0;k<n;k++){
            cnt1[s1[k]-'a']++;
            cnt2[s2[k]-'a']++;
        }
        if(cnt1==cnt2) return true;
        int i=0;
        for(int j=n;j<m;j++){
            cnt2[s2[j]-'a']++;
            cnt2[s2[i]-'a']--;
            i++;
            if(cnt1==cnt2){
                return true;
            }
        }
        return false;
    }
};
