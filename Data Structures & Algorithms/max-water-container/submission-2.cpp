class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans=0,i=0,j=heights.size()-1;
        while(i<j){
            int amt=(j-i)*min(heights[i],heights[j]);
            ans=max(ans,amt);
            if(heights[i]<heights[j])i++;
            else j--;
        }
        return ans;
    }
};
