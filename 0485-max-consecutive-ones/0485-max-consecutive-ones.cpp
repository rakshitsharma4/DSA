class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int maxvalue = 0;
        int countvalue = 0;
        for( int i = 0; i < n ;i++){
            if( nums[i] == 1){
                countvalue ++ ;
                maxvalue = max(countvalue, maxvalue);
                

            }else{
                countvalue = 0;
            }
        } return maxvalue;
        
    }
};