// class Solution {
// public:
//     int trap(vector<int>& height) {
//         int n = height.size();

//         int left = 0;
//         int right = n - 1;

//         int leftMax = 0;
//         int rightMax = 0;

//         int ans = 0;

//         while (left <= right) {

//             if (height[left] <= height[right]) {

//                 if (height[left] >= leftMax) {
//                     leftMax = height[left];
//                 } else {
//                     ans += leftMax - height[left];
//                 }

//                 left++;
//             }
//             else {

//                 if (height[right] >= rightMax) {
//                     rightMax = height[right];
//                 } else {
//                     ans += rightMax - height[right];
//                 }

//                 right--;
//             }
//         }

//         return ans;
//     }
// };

// class Solution {
// public:
//     int trap(vector<int>& height) {
//         int n = height.size();

//         vector<int> leftMax(n);
//         vector<int> rightMax(n);

//         int maxi = 0;

//         // Prefix maximum
//         for (int i = 0; i < n; i++) {
//             leftMax[i] = maxi;
//             maxi = max(maxi, height[i]);
//         }

//         maxi = 0;

//         // Suffix maximum
//         for (int i = n - 1; i >= 0; i--) {
//             rightMax[i] = maxi;
//             maxi = max(maxi, height[i]);
//         }

//         int ans = 0;

//         for (int i = 0; i < n; i++) {
//             int water = min(leftMax[i], rightMax[i]) - height[i];

//             if (water > 0) {
//                 ans += water;
//             }
//         }

//         return ans;
//     }
// };

class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        vector<int> left(n, 0);
        vector<int> right(n, 0);

        int left_max = height[0];

        // Calculate left maximum
        for(int i = 1; i < n; i++) {

            left[i] = left_max;

            left_max = max(left_max, height[i]);
        }

        int right_max = height[n-1];

        // Calculate right maximum
        for(int i = n-2; i >= 0; i--) {

            right[i] = right_max;

            right_max = max(right_max, height[i]);
        }

        int total_water = 0;

        // Calculate trapped water
        for(int i = 0; i < n-1; i++) {

            if(min(left[i], right[i]) > height[i]) {

                total_water += min(left[i], right[i]) - height[i];
            }
        }

        return total_water;
    }
};
