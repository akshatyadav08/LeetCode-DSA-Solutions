
class Solution {
public:

    void solve(int n, string s, vector<string>& ans) {

    //    base 
        if(s.size() == n) {
            ans.push_back(s);
            return;
        }

        // 1 allowed hai isliye 
        solve(n, s + '1', ans);

        // 0 consecutive llow nhi isliye checker 
        if(s.empty() || s.back() != '0') {
            solve(n, s + '0', ans);
        }
    }

    vector<string> validStrings(int n) {
        vector<string> ans;
        solve(n, "", ans);
        return ans;
    }
};
