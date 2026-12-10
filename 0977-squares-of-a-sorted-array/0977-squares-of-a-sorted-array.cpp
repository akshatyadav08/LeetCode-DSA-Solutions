// class Solution {
// public:
//     vector<int> sortedSquares(vector<int>& nums) {
        
//         int n=nums.size();
//         vector<int>ans(n);
//         int p1=0;
//         int i=1;
//         int p2=nums.size()-1;

//         while(p1<=p2){
//         int x=nums[p1];
//         int y=nums[p2];
//             if(abs(x)<abs(y)){
//                 ans[nums.size()-i]=y*y;
//                 i++;
//                 p2--;
//             }
//             else{
//                 ans[nums.size()-i]=x*x;
//                 p1++;
//                 i++;
//             }
            
//         }
//         return ans;
//     }
// };
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        int n = nums.size();

        vector<int> ans(n);

        int left = 0;
        int right = n - 1;

        int index = n - 1;

        while(left <= right) {

            int l = nums[left] * nums[left];
            int r = nums[right] * nums[right];

            if(l > r) {
                ans[index] = l;
                left++;
            }
            else {
                ans[index] = r;
                right--;
            }

            index--;
        }

        return ans;
    }
};