class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if(intervals.size()==1)return intervals;
        vector<vector<int>>result;
        sort(intervals.begin(),intervals.end());
        int cur_l=intervals[0][0],cur_r=intervals[0][1];
        for(auto & a :intervals){
            int x=a[0],y=a[1];
            if(x<=cur_r){
                cur_r=max(cur_r,y);
                continue;
            }
            else {
                result.push_back({cur_l,cur_r});
                cur_l=x;cur_r=y;
            }
        }
        result.push_back({cur_l,cur_r});
        return result;
    }
    
};