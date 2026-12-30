#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	while(n--){
	    int a,b,c;
	    cin>>a>>b>>c;
	    vector<int>bh(b,0);
	    int cnt2=0;
	    for(int i=0;i<a;i++){
	       string s;
	       cin>>s;
	        int cnt=0;
	        for(int j=0;j<b;j++){
	       if(s[j]=='1'){
	           cnt++;
	       }
	        }
	       if(cnt>=c){
	           cnt2++;
	       }else if(cnt==c-1){
	           for(int j=0;j<b;j++){
	               if(s[j]=='0'){
	                   bh[j]++;
	               }
	           }
	       }
	    }
	    cout<<cnt2+ *max_element(bh.begin(), bh.end())<<endl;
	}

}
