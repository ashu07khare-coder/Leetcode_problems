class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int n=nums.size(),idx=0;
        for(int i=0;i<n;i++){
            int j=nums[i];
            int sum=0;
            while(j>0){
                int x=j%10;
                j/=10;
                sum+=x;
            }
            if(sum==i){
                return i;
            }
        }
        return -1;
    
        
    }
};