class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
    //     //bruteforce
    //     int n=numbers.size();
    //     vector<int> arr;
    //     for(int i=0;i<n-1;i++){
    //         for(int j=i+1;j<n;j++){
    //             if(numbers[i]+numbers[j]==target){
    //                 arr.push_back(i+1);
    //                 arr.push_back(j+1);
    //                 break;
    //             }
    //         }
    //     }
    //     return arr;
        
    // }
;
    //optimized approach
    int n=numbers.size(),s=0,e=n-1;
    vector<int> arr;
    while(s<=e){
        int x=numbers[s],y=numbers[e];
        if(x+y==target){
            arr.push_back(s+1);
            arr.push_back(e+1);
            break;
        }
        else if(x+y>target){
            e--;
        }
        else{
            s++;
        }
        
    } 
    return arr;
 }
};