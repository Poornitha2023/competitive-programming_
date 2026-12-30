bool isHappy(int n) {
    
    if(n<=9){
     if (n==1||n==7)return true;
   else return false;
   }
 
     int a=0;
    while(n>0){
        int r=n%10;
     a+=r*r;
       n=n/10;
    
    }
     return isHappy(a);
    
}
    
