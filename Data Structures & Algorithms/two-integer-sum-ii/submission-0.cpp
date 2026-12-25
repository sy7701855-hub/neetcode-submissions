class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int st=0;
        int end=nums.size()-1;
        while(st<=end){
            int sum=nums[st]+nums[end];
            if(sum==target){
                return{st+1,end+1};
            }
            if(sum<target){
                st++;
            }
            if(sum>target){
                end--;
            }

        }
        return{-1,-1};
    }
};
