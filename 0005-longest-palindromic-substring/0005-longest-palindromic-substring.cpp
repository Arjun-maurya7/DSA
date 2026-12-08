
class Solution {
public:
    bool checkFor(const string& s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

    string longestPalindrome(string s) {
        int n = s.length();
        int maximum = 0;
        string ans = "";

        for (int i = 0; i < n; i++) {
            if ((n - i) < maximum) {
                break;
            }

            for (int j = i; j < n; j++) {
                if (checkFor(s, i, j)) {
                    int len = j - i + 1;

                    if (len > maximum) {
                        maximum = len;
                        ans = s.substr(i, len);
                    }
                }
            }
        }

        return ans;
    }
};
