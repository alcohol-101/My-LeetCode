// 
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>window;
        int left=0,maxlen=0;
        for(int r=0;r<s.size();r++){
            while(window.find(s[r])!=window.end()){
                window.erase(s[left]);
                left++;
            }
            window.insert(s[r]);
            maxlen=max(maxlen,r-left+1);
        }
        return maxlen;
    }
};