class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int maxlen=0;
        int maxf=0;
        unordered_map<char,int>f;
        int l=0;
        int r=0;
        while(r<n){
            f[s[r]]++;
            maxf=max(maxf,f[s[r]]);

            while((r-l+1)-maxf>k){
                f[s[l]]--;
                l++;
            }
            maxlen=max(maxlen,r-l+1);
            r++;
        }
        return maxlen;
    }
};
