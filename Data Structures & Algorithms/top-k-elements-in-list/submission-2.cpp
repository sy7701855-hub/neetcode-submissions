class Solution {
public:
typedef pair<int,int>p;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>f;
        for(int x:nums){
            f[x]++;
        }
        priority_queue<p,vector<p>,greater<p>>pq;
        for(auto i:f){
            int ele=i.first;
            int freq=i.second;
            pq.push({freq,ele});

            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<int>res;
        while(!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};
