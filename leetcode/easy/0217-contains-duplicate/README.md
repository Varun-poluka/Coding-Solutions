# Contains Duplicate

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array `nums`, return `true` if any value appears **at least twice** in the array, and return `false` if every element is distinct.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [1,2,3,1]

 **Output:** true

 **Explanation:** 

The element 1 occurs at the indices 0 and 3.

 **Example 2:** 

 **Input:** nums = [1,2,3,4]

 **Output:** false

 **Explanation:** 

All elements are distinct.

 **Example 3:** 

 **Input:** nums = [1,1,1,3,3,4,3,2,4,2]

 **Output:** true

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-109 <= nums[i] <= 109`

## Solution

**Language:** C++  
**Runtime:** 25 ms (beats 95.85%)  
**Memory:** 83.5 MB (beats 98.29%)  
**Submitted:** 2026-12-28T09:57:10.179Z  

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] == nums[i + 1]){
                return true;
            }
        }
        return false;

        /* ALTERNATE SOLUTION USING UNORDERED_SET
        std :: unorder_set<int> hashset;
        int size = 0;
        for(int i = 0; i < nums.size(); i++){
            size++;
            hashset.insert(nums[i]);
            if(hashset.size() != size){
                return true;
            }
        }
        return false;
        */

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/contains-duplicate/)