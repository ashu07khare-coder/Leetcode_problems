class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        vector<int> arr;
        
        // optimized approach
        unordered_map<int,int> map;
        for(int nums:nums){
            map[nums]++;
        }
        for(const auto&it:map){
            if(it.second==1){
                arr.push_back(it.first);
            }
        }
        return arr;
        
    }
};