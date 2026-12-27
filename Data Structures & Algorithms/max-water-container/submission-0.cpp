class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int st=0;
        int end=n-1;
        int water=INT_MIN;
        while(st<end){
           
            if(heights[st]<heights[end]){
                water=max(water,heights[st]*(end-st));
                st++;
            }
            if(heights[st]>heights[end]){
                 water=max(water,heights[end]*(end-st));
                 end--;
            }
            if(heights[st]==heights[end]){
                 water=max(water,heights[end]*(end-st));
                 st++;
                 end--;
            }


        }
        return water;
        
    }
};
