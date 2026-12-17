class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> indices;
        
        map<int, int> valueIndex;
        
        for (int i= 0; i < nums.size(); ++i) {
            int remain = target - nums[i];
            
            if (valueIndex.count(remain)) {
                
                indices.push_back(i);
                indices.push_back(valueIndex[remain]);
    
                return indices;
            }
            
            // if duplicate value appears
            // recent value will replace old value
            valueIndex[nums[i]] = i;
        }
        
        // this will never run
        // just to fulfill the requirement
        return indices;
    }
};

// complexity: n
// this can send the index reverse way
// target = 6, [3, 3]
// expects: [0, 1]
// sends: [1, 0]
// and it's fine    