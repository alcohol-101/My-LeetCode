class Solution {
public:
    void sortColors(vector<int>& nums) {
        int cnt[3] = {0};
        for (int x : nums) cnt[x]++;
        int idx = 0;
        for (int v = 0; v < 3; ++v)
            for (int c = 0; c < cnt[v]; ++c)
                nums[idx++] = v;
    }
};