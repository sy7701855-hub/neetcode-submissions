class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
        vector<vector<string>>res;
        unordered_map<string,vector<string>>f;
        for(int i=0;i<n;i++){
            string s=strs[i];
            sort(s.begin(),s.end());
            f[s].push_back(strs[i]);
        }
        for(auto i:f){
            res.push_back(i.second);
        }
        return res;
    }
};
