// class Solution {
// public:
//     void moveZeroes(vector<int>& nums) {
//         int n = nums.size();
//         int j = -1;
//         for(int i = 0; i<n; i++){
//             if(nums[i]==0){
//                 j=i;
//                 break;

//             }

//         } 
//         if(j==-1){
//             return;
//         }
//         for(int i=j+1;i<n;i++){
//             if(nums[i]!=0){
//                 swap(nums[i],nums[j]);
//                 j++;
//             }
//         }
        
//     }
// };
class Solution {
public:
    void moveZeroes(vector<int>& nums) {

         int i = 0;
         int j = 1;

         while(j<nums.size()){
            if(nums[i] == 0){
                if(nums[j] == 0) j++;
                else {
                    swap(nums[i],nums[j]);
                    i++;
                    j++;
                }
            }
            else {
                j++;
                i++;
            }
         }
        
    }
};