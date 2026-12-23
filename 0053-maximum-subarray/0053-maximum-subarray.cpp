class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum = INT_MIN ;
        int crrsum = 0; 
        for( int i = 0; i < nums.size() ; i++){
            crrsum += nums[i];
            maxsum = max( crrsum , maxsum);
            if( crrsum < 0){
                crrsum = 0;
            }
           
                
            
        } return maxsum;
        
    }
};