class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double sum = 0, maxSum = 0;
        double avg;
        int left = 0, right = k;
        for(int i = 0; i < k; i++){
            sum = sum + nums[i];
        }
        avg = sum / k;
        maxSum = avg;
        while(right < n){
            sum = sum - nums[left];
            sum = sum + nums[right];
            avg = sum / k;
            maxSum = max(avg, maxSum);
            left++; right++;
        }
        return maxSum;
    }
};