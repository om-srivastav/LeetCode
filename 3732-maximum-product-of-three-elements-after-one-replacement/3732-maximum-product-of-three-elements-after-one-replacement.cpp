class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      // Sort based on absolute values in descending order
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) > abs(b);
        });
        
        // Take the two elements with the largest absolute values
        long long num1 = abs(nums[0]);
        long long num2 = abs(nums[1]);
        
        // Multiply them together and by 10^5
        return num1 * num2 * 100000LL;
    }
};