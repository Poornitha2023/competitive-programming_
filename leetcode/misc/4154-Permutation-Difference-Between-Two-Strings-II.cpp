class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int>bh[26],p[26];
        for(int i=0;i<s.size();i++){
            bh[s[i]-'a'].push_back(i);
            p[t[i]-'a'].push_back(i);
            
        }
        long long res=0;
        for(int i=0;i<26;i++){
            for(int j=0;j<bh[i].size();j++){
                res+=abs(bh[i][j]-p[i][j]);
            }
        }
        return res;
    }
};