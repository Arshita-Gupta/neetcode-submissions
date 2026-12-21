class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod=1,count=0;
        for(int i: nums){
            if(i!=0)prod*=i;
            else count++;
        }
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            if(count>1)ans.push_back(0);
            else if(count==1){
                if(nums[i]==0)ans.push_back(prod);
                else ans.push_back(0);
            }
            else{
                ans.push_back(prod/nums[i]);
            }
        }
        return ans;
    }
};
