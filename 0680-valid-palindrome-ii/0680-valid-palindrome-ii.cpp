class Solution {
    private:
    // Helper function to check if a substring s[left...right] is a strict palindrome
    bool isPalindrome(const string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
public:
    bool validPalindrome(string s) {
        int p1=0;
    int p2=s.size()-1;
    while(p1<p2){
        if(s[p1]==s[p2]){
            p1++;
            p2--;
        }
         else {

                return isPalindrome(s, p1 + 1, p2) ||
                       isPalindrome(s, p1, p2 - 1);
            }
        }

        return true;
    }

        
    
};