class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int mx=0;
        unordered_map<char,int>f;
        int i=0;
        for(int j=0;j<n;j++){
            f[s[j]]++;
            while(f[s[j]]>1){
                f[s[i]]--;
                i++;
            }
           
      mx=max(mx,j-i+1);
        }
        return mx;
    }
};
