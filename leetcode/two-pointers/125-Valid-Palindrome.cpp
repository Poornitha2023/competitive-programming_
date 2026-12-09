class Solution {
public:
    bool isPalindrome(string s) {
       
        string bh;
        for(char n:s){
            if(isalpha(n)||(n>='0'&& n<='9')){
                bh.push_back(tolower(n));
            }
        }
        string a=bh;
        reverse(a.begin(),a.end());
        if(bh==a){
            return true;
        }
        return false;
    }
};