class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int low = 0;
        int high = 0;
        int sum = 0;
        int res = INT_MAX;
        int n = nums.size() - 1;
        while( high <= n){
            sum = sum + nums[high];
            while( sum >= target){
                int len = high - low + 1 ;
                sum = sum - nums[low] ;
                res = min(len , res);
                low ++;
            }
            high ++;
        } if( accumulate(nums.begin(), nums.end(), 0) < target){
            return 0;
        }
  
        
         return res;
        
    }
};