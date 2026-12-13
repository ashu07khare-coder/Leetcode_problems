class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> arr;
        for(const auto&triple:queries){
            int x1=triple[0],y1=triple[1],r=triple[2];
             int count=0;

            
            for(const auto&it:points){
                int x=it[0],y=it[1];
                if((x - x1) * (x - x1) + (y - y1) * (y - y1) <= r * r){
                    count+=1;
                    

                }
                
                
            }
            arr.push_back(count);
            
        } 
        return arr;       
    }
};