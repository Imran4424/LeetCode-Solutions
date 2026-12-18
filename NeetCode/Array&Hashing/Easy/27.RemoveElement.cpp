class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = nums.size();

        for (int i = 0; i < k; ++i) {
            while (val == nums[i]) {
                if (i == k - 1) {
                    return i;
                }

                nums[i] = nums[k - 1];
                --k;
            }
        }
        
        return k;
    }
};

// complexity: O(n)