class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int total = std::accumulate(nums.begin(), nums.end(), 0);
        return ((nums.size()+1) * nums.size() /2) - total;
    }
};
