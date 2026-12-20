class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int top=0,down=n-1,left=0,right=n-1;
        vector<vector<int>>re(n,vector<int>(n));
        int cur=1;
        while(top<=down&&left<=right){
            for(int i=left;i<=right;i++){
                re[top][i]=cur;
                cur++;
            }
            top++;
            for(int i=top;i<=down;i++){
                re[i][right]=cur;
                cur++;
            }
            right--;
            if(top<=down){
                for(int i=right;i>=left;i--){
                    re[down][i]=cur;
                    cur++;
                }
                down--;
            }
            if(left<=right){
                for(int i=down;i>=top;i--){
                    re[i][left]=cur;
                    cur++;
                }
                left++;
            }
        }
        return re;
    }
};