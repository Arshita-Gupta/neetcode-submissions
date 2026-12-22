class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i: nums){
            mp[i]++;
        }
        priority_queue<pair<int,int>> maxheap;
        for(pair<int,int> p:mp){
            maxheap.push({p.second,p.first});
        }
        vector<int> ans;
        for(int i=0;i<k;i++){
            pair<int,int> top=maxheap.top();
            ans.push_back(top.second);
            maxheap.pop();
        }
        return ans;
    }
};
