class Solution {
public:
    bool isint(char c) { return c >= '0' && c <= '9'; }
    void js(int& cur, int& num, int s) {
        if (s <= 2) {
            cur += s == 1 ? num : -num;
        } else if (s == 3)
            cur *= num;
        else if (s == 4)
            cur /= num;
        num = 0;
    }
    int calculate(string s) {
        stack<int> k;
        int num = 0, sign = 1;
        auto it = [&]() {
                    if (sign == 1)
                        k.push(num);
                    else if (sign == 2)
                        k.push(-num);
                    else if (sign == 3) {
                        int tmp = k.top();
                        k.pop();
                        num *= tmp;
                        k.push(num);
                    } else {
                        int tmp = k.top();
                        k.pop();
                        num = tmp / num;
                        k.push(num);
                    }
                };
        for (auto c : s) {
            if (isint(c)) {
                num = num * 10 + (c - '0');
            } else if (c != ' ') {
                it();
                num = 0;
                switch (c) {
                case '+':
                    sign = 1;
                    break;
                case '-':
                    sign = 2;
                    break;
                case '*':
                    sign = 3;
                    break;
                case '/':
                    sign = 4;
                    break;
                default:
                    break;
                }
            } else
                continue;
        }
        it();
        int re = 0;
        while (!k.empty()) {
            re += k.top();
            k.pop();
        }
        return re;
    }
};