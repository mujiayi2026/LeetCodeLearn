#include <unordered_map>
#include <vector>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> seen;
        for(int i=0;i<nums.size();i++)
        {
            int tempNum = target - nums[i];
            if(seen.find(tempNum)!= seen.end())
                return {seen[tempNum],i};
            seen[nums[i]]=i;
        }
        return {};
    }
};