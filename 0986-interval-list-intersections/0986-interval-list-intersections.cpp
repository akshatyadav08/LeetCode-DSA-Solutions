// class Solution {
// public:
//     vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
//         int n=firstList.size();
//         int m=secondList.size();
//         vector<vector<int>>ans;
//         int start = 0;
//         int end=0;
//         int p1=0;
//         int p2=0;
//         while(p1<n&&p2<m){
//             int start1=firstList[p1][0];
//             int end1=firstList[p1][1];
//             int start2=secondList[p2][0];
//             int end2=secondList[p2][1];
//             if(start1<=end2&&start1<=end2){
//                 start=max(start1,start2);
//                 end =min(end1,end2);
//                 ans.push_back({start,end});
//             }
//              if(end1> end2) {
//                 p2++;
//             }
//             else {
//                 p1++;
//             }

//         }
//         return ans;
//     }
// };

class Solution {
public:
    vector<vector<int>> intervalIntersection(
        vector<vector<int>>& firstList,
        vector<vector<int>>& secondList
    ) {

        int n = firstList.size();
        int m = secondList.size();

        vector<vector<int>> ans;

        int p1 = 0;
        int p2 = 0;

        while(p1 < n && p2 < m) {

            int start1 = firstList[p1][0];
            int end1 = firstList[p1][1];

            int start2 = secondList[p2][0];
            int end2 = secondList[p2][1];

            if(start1 <= end2 && start2 <= end1) {

                int start = max(start1, start2);
                int end = min(end1, end2);

                ans.push_back({start, end});
            }

            if(end1 > end2) {
                p2++;
            }
            else {
                p1++;
            }
        }

        return ans;
    }
};
