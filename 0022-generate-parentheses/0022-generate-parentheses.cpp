// class Solution {
// public:

//     void solve(int n, int open, int close, string curr,
//                vector<string>& ans) {

//         if(curr.size() == 2 * n) {
//             ans.push_back(curr);
//             return;
//         }

//         if(open < n) {
//             solve(n, open + 1, close, curr + '(', ans);
//         }

//         if(close < open) {
//             solve(n, open, close + 1, curr + ')', ans);
//         }
//     }

//     vector<string> generateParenthesis(int n) {

//         vector<string> ans;

//         solve(n, 0, 0, "", ans);

//         return ans;
//     }
// };
class Solution {
public:
    vector<string> result;

    
    bool isValid(string& str) {
        int count = 0;

        for (char& ch : str) {
            if (ch == '(') {
                count++;
            } else {
                count--;
            }

           
            if (count < 0) {
                return false;
            }
        }

        
        return count == 0;
    }

    
    void solve(string& curr, int n) {
       
        if (curr.length() == 2 * n) {
            if (isValid(curr)) {
                result.push_back(curr);
            }
            return;
        }

    
        curr.push_back('(');
        solve(curr, n);
        curr.pop_back();

        
        curr.push_back(')');
        solve(curr, n);
        curr.pop_back(); 
    }

    vector<string> generateParenthesis(int n) {
        string curr = "";
        solve(curr, n);
        return result;
    }
};