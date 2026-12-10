class Solution {
public:
    int singleNumber(vector<int>& nums){
        // optimized approach
          unordered_map<int,int> map;
          for(int i:nums){
            map[i]++;
          }
          for(const auto& it:map){
            if(it.second==1){
                return it.first;
            }
          }
          return 0;

        
    
        
    }
};