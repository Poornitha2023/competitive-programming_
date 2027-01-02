class Solution {
public:
    string longestCommonPrefix(vector<string>& v) {
        string s;
        sort(v.begin(),v.end());
       string a=v[0],b=v[v.size()-1];
       for(int i=0;i<min(a.size(),b.size());i++){
         if(a[i]!=b[i]){
            return s;
         }
         s+=a[i];
       }
        return s;
    }
};