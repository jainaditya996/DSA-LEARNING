class Solution {
public:
               int digsum(int val){
                int sum=0;
                while(val>0){
                    int r=val%10;
                    val/=10;
                    sum+=r;
                }
                return sum;
               }
    int differenceOfSum(vector<int>& nums) {
        int sum1=0;
        int sum2=0;
          for(int i=0;i<nums.size();i++){
              sum1+=nums[i];
              sum2+=digsum(nums[i]);
          }

          return abs(sum1-sum2);
          
    }
};