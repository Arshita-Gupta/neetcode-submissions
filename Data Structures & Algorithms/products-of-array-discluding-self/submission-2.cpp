class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        ans.push_back(1);
        for(int i=0;i<nums.size()-1;i++){
            ans.push_back(ans[i]*nums[i]);
        }
        int prod=1;
        for(int i=nums.size()-1;i>=0;i--){
            ans[i]=ans[i]*prod;
            prod=prod*nums[i];
        }
        return ans;
    }
};
