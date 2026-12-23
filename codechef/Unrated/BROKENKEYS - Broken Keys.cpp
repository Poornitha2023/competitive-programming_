#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    int cnt[26]={0};
	    for(int i=0;i<n;i++){
	        int j=i;
	        while(j<n&& s[i]==s[j]){
	            j++;
	        }
	        int len=j-i;
	        if(len %2!=0){
	            cnt[s[i]-'a']=1;
	            
	        }
	        i=j-1;
	    }
	    for(int i=0;i<26;i++){
	        if(cnt[i]==0){
	            cout<<char(i+'a');
	        }
	    }
	    cout<<endl;
	    }

}
