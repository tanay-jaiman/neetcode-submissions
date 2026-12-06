class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> l(nums.size(), 1), r(nums.size(), 1);
        
        // Populate l
        for (int i = 0; i < nums.size(); i++) {
            int prev_index = (i - 1 >= 0) ? i - 1 : 0;
            l[i] = nums[i] * l[prev_index];
        }

        // Populate r
        for (int i = nums.size() - 1; i >= 0; i--) {
            int next_index = (i + 1 < nums.size()) ? i + 1 : nums.size() - 1;
            r[i] = nums[i] * r[next_index];
        }

        // for (int num : l) printf("%d ", num);
        // printf("\n");
        // for (int num : r) printf("%d ", num);

        // Create and populate output
        vector<int> output(nums.size(), 1);
        for (int i = 0; i < nums.size(); i++) {
            int prev_product = (i - 1 >= 0) ? l[i - 1] : 1;
            int next_product = (i + 1 < nums.size()) ? r[i + 1] : 1;

            output[i] = prev_product * next_product;
        }

        return output;
    }
};
