class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;
        vector<int>bh;
        for(int i=nums.size()-k;i<nums.size();i++){
            bh.push_back(nums[i]);
        }
        for(int i=0;i<nums.size()-k;i++){
            bh.push_back(nums[i]);
        }
        nums=bh;
    }
};