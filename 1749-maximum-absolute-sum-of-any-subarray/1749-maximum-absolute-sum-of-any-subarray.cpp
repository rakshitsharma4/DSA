class Solution {
public:
int maxSum(vector<int>& nums){
    int crrsum = nums[0];
    int maxsum = nums[0];
    for( int i = 1 ; i < nums.size() ; i++){
        crrsum = max( nums[i], crrsum + nums[i]);
        maxsum = max ( crrsum , maxsum);
    }
    return maxsum;
}
int minnSum(vector<int>& nums){
    int crrsum = nums[0];
    int minsum = nums[0];
    for( int i =1 ; i < nums.size() ; i++){
        crrsum = min( nums[i] , crrsum + nums[i]);
        minsum = min ( crrsum , minsum);
    }
    return minsum;

}
 
    int maxAbsoluteSum(vector<int>& nums) {
         int maxsum = maxSum(nums);
        int minsum  = minnSum(nums);
        int maxabssum = max( abs(minsum), abs(maxsum));
        return maxabssum;

        
        
    }
};