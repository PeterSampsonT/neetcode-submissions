class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        int curr=0;
        int max_water=0;

        while(i<j)
        {
            curr=(heights[i]>heights[j])? heights[j]:heights[i];
            curr*=(j-i);
            max_water=(curr>max_water)? curr:max_water;

            if(heights[i]>heights[j])
            {
                j--;
            }
            else
            {
                i++;
            }
        }
        return max_water;
    }
};
