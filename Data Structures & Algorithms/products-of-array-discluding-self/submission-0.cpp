class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
      vector<int>prefix;
      vector<int>suffix;
      int prefix_p=1;
      prefix.push_back(prefix_p);
      for(int i=1;i<n;i++){
             prefix_p=prefix_p*nums[i-1];
             prefix.push_back(prefix_p);
      }

      int suffix_s=1;
      suffix.push_back(suffix_s);
      for(int i=n-2;i>=0;i--){
        suffix_s=suffix_s*nums[i+1];
         suffix.push_back(suffix_s);
      }

      reverse(suffix.begin(),suffix.end());

      for(int i=0;i<n;i++){
        prefix[i]=prefix[i]*suffix[i];
      }
      return prefix;
    }
};
