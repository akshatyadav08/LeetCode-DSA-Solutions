// class Solution {
// public:
//     int threeSumClosest(vector<int>& nums, int target) {

//         sort(nums.begin() , nums.end());

//        long long int ans = INT_MAX;

        
//         int p1 = 0 ;
//         int p2 = p1+1;

//         int p3 = nums.size()-1;


//         while(p1<nums.size() - 2){


//             long long int sum = 0;

//             p2 = p1 +1;
//             p3 = nums.size()-1;
//             long long int distance = INT_MAX;

//             while(p2 < p3){

//                 sum = nums[p1] + nums[p2] + nums[p3];
//                 long long int curr_distance = sum-target;
//                 long long int min_distance = ans - target;

//                 if(sum == target ) {
//                     return target;
//                 }

//                 else if(sum>target ){
//                     if(abs(min_distance)>abs(curr_distance)) {
//                         ans = sum ;
//                     }
//                     p3--;
//                 }
//                 else{
//                     if(abs(min_distance)>abs(curr_distance)) ans = sum;
//                     p2++;
//                 }
//             }
//             p1++;

//         }

//         return ans;

        
//     }
// };

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

        sort(nums.begin(), nums.end());

        int n = nums.size();

        int closest = nums[0] + nums[1] + nums[2];

        for (int p1 = 0; p1 < n - 2; p1++) {

            int p2 = p1 + 1;
            int p3 = n - 1;

            while (p2 < p3) {

                int sum = nums[p1] + nums[p2] + nums[p3];

                if (abs(sum - target) < abs(closest - target)) {
                    closest = sum;
                }

                if (sum == target) {
                    return sum;
                }
                else if (sum > target) {
                    p3--;
                }
                else {
                    p2++;
                }
            }
        }

        return closest;
    }
};
