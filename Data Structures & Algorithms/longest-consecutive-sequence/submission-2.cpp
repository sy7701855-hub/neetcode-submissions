class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        vector<int>res;
        set<int>st;
        if(nums.empty()) return 0;
        for(int x:nums){
            st.insert(x);
        }
        for(auto i:st){
            res.push_back(i);
        }

        int count=1;
        int mx=1;
        for(int i=0;i+1<res.size();i++){
           if(res[i+1]==res[i]+1){
            count++;
            mx=max(mx,count);
           }else count=1;
        }
        return mx;
    }
};
