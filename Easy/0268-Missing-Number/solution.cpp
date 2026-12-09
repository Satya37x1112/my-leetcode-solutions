class Solution {
private:
      int sum(int n){
        return (n*(n+1))/2;
      }
public:
    int missingNumber(vector<int>& nums) {
        int actualsum = sum(nums.size());
        int resultsum = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            resultsum += nums[i];
        }
        return actualsum - resultsum;
    }
};