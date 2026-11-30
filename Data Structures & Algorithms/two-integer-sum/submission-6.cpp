class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::multimap<int, int> m;

        for(int i =0; i < nums.size(); i++) {
            m.insert({nums[i], i});
        }

        auto l = m.begin();
        auto p = --m.end();

        while (true)
        {
            std::cout << l->first << " " <<l->second << " " <<p->second << " " <<p->second  << std::endl;
            int sum =l->first + p->first;
            if(sum == target) {
                vector<int> ret(2);
                if(l->second < p->second )
                {
                    ret[0]=l->second;
                    ret[1]=p->second;
                } else {
                    ret[1]=l->second;
                    ret[0]=p->second;
                }
                return ret;
            }

            if(sum > target ) p--;
            if(sum < target) l++;

            if(l == p) break;
        }

        return {};
    }
};
