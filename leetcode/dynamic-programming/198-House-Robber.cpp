class Solution {
public:
    int rob(vector<int>& nums) {
        int p=0,b=0;
        for(int i=0;i<nums.size();i++){
            int temp=max(b,p+nums[i]);
            p=b;
            b=temp;
        }
        return b;
    }
};