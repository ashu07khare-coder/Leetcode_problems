class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int> map;
        for(int n :nums){
            map[n]++;
        }
        for(const auto&pair:map){
            if(pair.second==1){
                return pair.first;

            }        
        
        }
     return 0;    
    }
};