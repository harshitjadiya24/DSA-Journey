class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int add = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            add = add + nums[nums.size() - 1] - nums[i];
        }
        return add;
    }
};