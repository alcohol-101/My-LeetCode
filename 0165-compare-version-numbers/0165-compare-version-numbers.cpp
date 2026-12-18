class Solution {
public:
    vector<int>a,b;
    void phrase(string s,vector<int>&d){
        d.clear();string cur="";
        for(auto &c:s){
            if(c!='.')cur+=c;
            else {
                d.push_back(stoi(cur));
                cur="";
            }
        }
        d.push_back(stoi(cur));
    }
    int compareVersion(string version1, string version2) {
        phrase(version1,a);
        phrase(version2,b);
        int m=a.size(),n=b.size();
        if(m>n){
            for(int i=0;i<m-n;i++)b.push_back(0);
        }
        else {
            for(int i=0;i<n-m;i++)a.push_back(0);
        }
        for(int i=0;i<max(m,n);i++){
            if(a>b)return 1;
            else if(b>a)return -1;
            else continue;
        }
        return 0;
    }
};