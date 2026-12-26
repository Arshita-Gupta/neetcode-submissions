class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i:nums){
            freq[i]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(pair<int,int> p:freq){
            bucket[p.second].push_back(p.first);
        }
        vector<int> ans;
        for(int i=bucket.size()-1;i>=0;i--){
            for(int x:bucket[i])ans.push_back(x);
            if(ans.size()==k)return ans;
        }
        return {};
    }
};
