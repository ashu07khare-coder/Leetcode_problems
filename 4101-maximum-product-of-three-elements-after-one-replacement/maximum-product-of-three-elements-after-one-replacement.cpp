class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // bruteforce
        long long max1=0,max2=0;
        for(long long x:nums){
          long long velu=abs(x);
               if(velu>=max1){
                max2 = max1;
                max1=velu;
               }
            else if (velu>max2){
                max2=velu;
            }
          
        }
        return max1*max2*100000;

   
        


        
    }
    
};