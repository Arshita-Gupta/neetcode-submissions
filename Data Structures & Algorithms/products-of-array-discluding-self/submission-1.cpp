class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix1;
        vector<int> prefix2(nums.size(),0);
        int prod=1;
        prefix1.push_back(nums[0]);
        for(int i=1;i<nums.size();i++){
            prefix1.push_back(prefix1[i-1]*nums[i]);
        }
        prefix2[nums.size()-1]=nums[nums.size()-1];
        for(int i=nums.size()-2;i>=0;i--){
            prefix2[i]=prefix2[i+1]*nums[i];
        }
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            if(i==0){
                ans.push_back(prefix2[i+1]);
            }
            else if(i==nums.size()-1){
                ans.push_back(prefix1[i-1]);
            }
            else{
                ans.push_back(prefix1[i-1]*prefix2[i+1]);
            }
        }
        return ans;
    }
};
