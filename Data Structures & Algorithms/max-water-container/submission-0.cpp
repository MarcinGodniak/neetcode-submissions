class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l_it, p_it;
        l_it = 0;
        p_it = heights.size() -1;


        int max_area = 0;
        while(l_it < p_it ) {
            max_area  = max(max_area, (p_it -l_it) * min(heights[l_it], heights[p_it]));
            if(heights[l_it] <heights[p_it] ) {
                l_it++;
            } else {
                p_it--;
            }
        }
        
        return max_area;
    }
};
