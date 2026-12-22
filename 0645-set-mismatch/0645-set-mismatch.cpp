class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int duplicate = -1;
        int missing = -1;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            int x = abs(nums[i]);

            if(nums[x - 1] < 0) {
                duplicate = x;
            }
            else {
                nums[x - 1] = -nums[x - 1];
            }
        }

        for(int i = 0; i < n; i++) {
            if(nums[i] > 0) {
                missing = i + 1;
            }
        }

        return {duplicate, missing};
    }
};