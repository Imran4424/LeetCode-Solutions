class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> indices;
        
        map<int, vector<int>> valueIndex;
        for (int i = 0; i < nums.size(); ++i) {
            valueIndex[nums[i]].push_back(i);
        }
        
        for (int i= 0; i < nums.size(); ++i) {
            int remain = target - nums[i];
            
            if (valueIndex.count(remain)) {
                // checking if remain value and current index same or not
                if (valueIndex[remain][0] == i && valueIndex[remain].size() < 2) 
                {
                    continue;
                }
                
                indices.push_back(i);
    
                // this condition is only required when value is equal
                // 6 = 3 + 3
                if (valueIndex[remain][0] == i) {
                    indices.push_back(valueIndex[remain][1]);
                } else {
                    indices.push_back(valueIndex[remain][0]);
                }
                
                return indices;
            }
        }
        
        // this will never run
        // just to fulfill the requirement
        return indices;
    }
};

// complexity: n + n = 2n ~ n