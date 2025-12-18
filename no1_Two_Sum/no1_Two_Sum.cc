// LeetCode #1 - Two Sum
// Optimal solution using an unordered_map (hash map)

#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Map from value -> index
        unordered_map<int, int> seen;

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            int needed = target - nums[i];

            // If we've already seen the value we need to reach target, return the pair of indices
            auto it = seen.find(needed);
            if (it != seen.end()) {
                return { it->second, i };
            }

            // Otherwise, remember the current value and its index
            seen[nums[i]] = i;
        }

        // Problem guarantees exactly one solution, so this should never be reached.
        return {};
    }
};


