class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
      int i=0;
      int maxFreq =0;
      long long sum = 0;
      for(int j=0;j<nums.size();j++){
        sum = sum+ nums[j];

        while((long long)nums[j] * (j - i +1) - sum > k){
            sum = sum - nums[i];
            i++;
        }

        maxFreq = max(maxFreq , j-i+1);
      }
      return maxFreq;

  
    }
};