class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end());
        int n=piles.size();
        int s=0,e=n-2,count=0;
        while(s<=e){
            count+=piles[e];
            s+=1;
            e-=2;
          

        }

        return count; 

    }
    
        
        
    
};