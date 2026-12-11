class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        // 1. Correct sorting syntax using the standard library
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        
        int p1 = 0;
        int p2 = 0;
        vector<int> result; // Added missing semicolon
        
        
        while (p1 < nums1.size() && p2 < nums2.size()) {
            if (nums1[p1] == nums2[p2]) {
                result.push_back(nums1[p1]);
                p1++; // Increment only after finding a match
                p2++;
            } 
            else if (nums1[p1] < nums2[p2]) {
                p1++; // Move the smaller value pointer forward
            } 
            else {
                p2++; // Move the other pointer if nums2[p2] is smaller
            }
        }
        return result;
    }
};
