class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        int base=2;
        while(base<=n-2){
            string n1="";
            while(n!=0){
                int r=n%base;
                n1=n1+to_string(r);
                n/=base;
            }
            int a=n1.length();
            string n2="";
            for(int i=a;i>0;i--){
                n2=n2+n1[i];
            }
            if(n1==n2){
                continue;
            }
            else{
                return false;
            }
            base+=1;


        }
        return true;
        
    }
};