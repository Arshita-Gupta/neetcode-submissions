class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;

        sort(nums.begin(),nums.end());
        for(int k=0;k<nums.size()-2;k++){
            if(k==0 || nums[k]!=nums[k-1]){
                int i=k+1,j=nums.size()-1;
                while(i<j){
                    if(nums[i]+nums[j]==-nums[k]){
                        ans.push_back({nums[i],nums[j],nums[k]});
                        i++;
                        j--;
                        while(i<j && nums[i]==nums[i-1])i++;
                        while(i<j && nums[j]==nums[j+1])j--;
                    }
                    else if(nums[i]+nums[j]>-nums[k])j--;
                    else i++;
                }
            }
        }
        return ans;
    }
};
