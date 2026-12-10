
// class Solution {
// public:
//     bool isLongPressedName(string name, string typed) {

//         int i = 0;
//         int j = 0;

//         while (j < typed.size()&& i<name.size()) {

//             if (i < name.size() && name[i] == typed[j]) {
//                 i++;
//                 j++;
//             }
//             else if (j<typed.size() &&j > 0 && typed[j] == typed[j - 1]&&name[i] != typed[j]) {
//                 j++;
//             }
//           else if(name[i]!=typed[j]){
//             return false;
//            }
//         }

//         return true;
//     }
// };
class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        
        int p1 = 0 ;
        int p2 = 0;

        int count = 0;

        while(p1<name.size() && p2 < typed.size()){

            // char  a = name[p1];
            // char b = typed[p2];
            if(name[p1] == typed[p2]){
                p1++;
                p2++;
             }

             while( p2 < typed.size() && p2 > 0 && typed[p2] == typed[p2-1] && name[p1] != typed[p2]){
                p2++;
             }

            //  if(name[p1] == typed[p2]){
            //     p1++;
            //     p2++;
            //  }

            if(name[p1] != typed[p2]){
               return false;
             }

        }

        return true;
    }
};