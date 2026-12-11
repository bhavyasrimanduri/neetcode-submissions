class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        int ans=0;
        while(i<j){
            int height=min(heights[i],heights[j]);
            ans=max(ans,(j-i)*height);
            if(heights[j]>heights[i]){
                i++;
            }
            else if(heights[j]<heights[i]){
                j--;
            }
            else{
                i++;
                j--;
            }
        }
        return ans;
    }
};
