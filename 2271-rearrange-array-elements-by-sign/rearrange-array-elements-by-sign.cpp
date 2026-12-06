class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // 1)Brute force
        // vector<int> positive;
        // vector<int> negative;
        // vector<int> ans;
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i]>=0){
        //         positive.push_back(nums[i]);
        //     }
        //     else{
        //         negative.push_back(nums[i]);
        //     }

        // }
        // for(int i=0;i<positive.size();i++){
        //    ans.push_back(positive[i]);
        //    ans.push_back(negative[i]);
            

        // }
        // return ans;
        // 2) Optimized approach
        int n=nums.size();
        vector<int> ans(n);
        int posIdx=0;
        int negIdx=1;
        for(int i=0;i<n;i++){
            if(nums[i]>0){
                ans[posIdx]=nums[i];
                posIdx+=2;
            }
            else if(nums[i]<0){
                ans[negIdx]=nums[i];
                negIdx+=2;
            }
        }
        return ans;
        
    }
};