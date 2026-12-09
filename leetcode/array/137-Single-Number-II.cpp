class Solution {
public:
    int singleNumber(vector<int>& nums) {
     unordered_map<int,int>bh;
     for(int i=0;i<nums.size();i++){
        bh[nums[i]]++;
     }
     for(auto &n:bh){
           if(n.second==1){
            return n.first;
           } 
     }
   
       
     
     
     return 0;
    }
};