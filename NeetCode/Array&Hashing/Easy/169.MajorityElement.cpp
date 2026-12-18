class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int, int> elementFrequency;
        int maxElement;
        int maxFrequency = 0;

        for (int i = 0; i < nums.size(); ++i) {
            elementFrequency[nums[i]]++;

            if (elementFrequency[nums[i]] > maxFrequency) {
                maxFrequency = elementFrequency[nums[i]];
                maxElement = nums[i];
            }
        }

        return maxElement;
    }
};

// time complexity: O(n)
// memory complexity: n + m (number of unique elements) + 2 = O (n + m + 2) ~ O (n)