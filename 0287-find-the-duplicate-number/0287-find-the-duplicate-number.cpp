class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> seen;
        
        for (int num : nums) {
            if (seen.count(num)) {
                return num;
            }
            seen[num] = 1;
        }
        
        return -1; // Guaranteed not to reach here based on constraints
    }
};// you can also use binary search on answer if intx<=mid count++;if count>mid high =mid else low=mid+1; 