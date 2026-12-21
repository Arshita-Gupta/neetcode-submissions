class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> s;
        for(string w:strs){
            string key=w;
            sort(key.begin(),key.end());
            s[key].push_back(w);
        }
        vector<vector<string>> ans;
        for(pair<string,vector<string>> p: s){
            ans.push_back(p.second);
        }
        return ans;
    }
};
