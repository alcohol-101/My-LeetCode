class Solution {
public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        if(s.size()==1)return s;
        int maxlen = 0, start = 0;
        auto expend = [&](int l, int r) {
            while (l >= 0 && r < s.size()&&s[l]==s[r]) {
                l--;
                r++;
            }
            int cur = r-l-1;
            if (cur > maxlen) {
                start = l+1;
                maxlen = cur;
            }
        };
        for (int i = 0; i < s.size() - 1; i++) {
            expend(i, i);
            expend(i, i + 1);
        }
        return s.substr(start, maxlen);
    }
};