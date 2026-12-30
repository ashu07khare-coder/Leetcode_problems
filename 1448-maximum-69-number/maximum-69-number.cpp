class Solution {
public:
    int maximum69Number (int num) {
        // Approach 1
        string max=to_string(num);
        int n=max.size();
        for(int i=0;i<n;i++){
            if(max[i]=='6'){
                max[i]='9';
                break;
            }
        }
        int max1=stoi(max);
        return max1;


        
    }
};