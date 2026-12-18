class Solution {
public:
    bool isint(char c) {
        return c >= '0' && c <= '9';
    }
    int calculate(string s) {
        stack<long long>k;
        long long cur=0, num = 0, sign = 1;
        for (auto c : s) {
            if (isint(c)) {
                num = num * 10 + (c - '0');
                continue;
            }
            else if (c == ' ')continue;
            else if (c == '+') {
                cur += sign*num;
                num = 0;
                sign = 1;
            }
            else if (c == '-') {
                cur += sign*num;
                num = 0;
                sign = -1;
            }
            else if (c == '(') {
                k.push(cur);
                k.push(sign);
                cur=0;sign = 1;
            }
            else if (c == ')') {
                cur += sign * num;
                num = 0;
                sign = k.top(); k.pop();
                cur *= sign;
                cur += k.top(); k.pop();
            }
        }
        cur += sign * num; 
        return static_cast<int>(cur);
    }
};