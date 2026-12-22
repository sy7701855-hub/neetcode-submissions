class Solution {
public:

    string encode(vector<string>& strs) {
         string res="";
         for(auto str:strs){
            for(auto ch:str){
                res.push_back(ch);
            }
            res.push_back((char)0xffffff);
         }
         return res;
    }

    vector<string> decode(string s) {
           int n=s.size();
           vector<string>ans;
           string temp="";
           for(int i=0;i<n;i++){
            if(s[i]==(char)0xffffff){
                ans.push_back(temp);
                temp="";
            }else{
                temp+=s[i];
            }
           }
           return ans;
    }
};
