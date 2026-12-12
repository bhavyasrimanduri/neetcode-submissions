class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0;
        vector<int>freq(26,0);
        int maxf=0;
        int maxlen=0;
        for(int j=0;j<s.size();j++){
            freq[s[j]-'A']++;
            maxf=max(maxf,freq[s[j]-'A']);
            while((j-i+1)-maxf > k){
                freq[s[i]-'A']--;
                i++;
            }
            maxlen=max(maxlen,(j-i+1));
        }
        return maxlen;
    }
};
