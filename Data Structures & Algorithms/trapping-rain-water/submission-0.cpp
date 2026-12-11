class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>prefixmax(n,0);
        vector<int>suffixmax(n,0);
        prefixmax[0]=height[0];
        for(int i=1;i<n;i++){
            prefixmax[i]=max(prefixmax[i-1],height[i]);
        }
        suffixmax[n-1]=height[n-1];
        for(int j=n-2;j>=0;j--){
            suffixmax[j]=max(suffixmax[j+1],height[j]);
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans+=(min(prefixmax[i],suffixmax[i])-height[i]);
        }
        return ans;
    }
};
