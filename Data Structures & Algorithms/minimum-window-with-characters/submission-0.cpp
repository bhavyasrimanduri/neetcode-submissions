class Solution {
public:
    string minWindow(string s, string t) {
        int i=0;
        vector<int>freq(128,0);
        int minlen=INT_MAX;
        int start=0;
        for(char c:t){
            freq[c]++;
        }
        int count=t.size();
        for(int j=0;j<s.size();j++){
            if(freq[s[j]]>0){
                count--;
            }
            freq[s[j]]--;
            while(count==0){
                if(j-i+1<minlen){
                    minlen=j-i+1;
                    start=i;
                }
                freq[s[i]]++;
                if(freq[s[i]]>0){
                    count++;
                }
                i++;
            }
        }
        if(minlen==INT_MAX){
                return "";
            }
        return s.substr(start,minlen);
    }
};
