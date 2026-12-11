
class Solution {
public:
    bool isPalindrome(string s) {

        int p1 = 0;
        int p2 = s.length() - 1;

        while(p1 < p2) {

            //  left ke space comma hatane ke liye
            while(p1 < p2 && !isalnum(s[p1])) {
                p1++;
            }

            //  right ke space comma hatane ke liye
            while(p1 < p2 && !isalnum(s[p2])) {
                p2--;
            }

            // tlower upper case ko lower case mai convert krta hai
            if(tolower(s[p1]) != tolower(s[p2])) {
                return false;
            }

            p1++;
            p2--;
        }

        return true;
    }
};
