class Solution {
public:
    uint32_t reverseBits(int n) {
        string s="";
        
       for(int i=0;i<32;i++){
            int d=n%2;
            s.push_back('0'+d);
            n=n/2;
        }
       reverse(s.begin(),s.end());
        uint32_t dec_value=0;
        uint32_t base=1;
        for(int i=0;i<32;i++){
         dec_value+=((s[i]-'0')*base);
         base=base*2;


        }
   
        return dec_value;

    }
};