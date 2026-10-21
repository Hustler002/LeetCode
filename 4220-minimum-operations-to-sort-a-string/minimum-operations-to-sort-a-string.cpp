class Solution {
public:
    int minOperations(string nums) {
        int n = nums.size();
        bool sort = true;

        for(int i = 0; i < n-1; i++){
            if(nums[i] > nums[i+1]) sort = false;
        }
        if(sort) return 0;
        if(n==2) return -1;

        char mn = *min_element(nums.begin(), nums.end());
        char mx = *max_element(nums.begin(), nums.end());

        if(nums[0] == mn || nums[n-1] == mx) return 1;
        for(int i = 1; i < n-1; i++){
            if(nums[i] == mn || nums[i] == mx) return 2;
        }

        return 3;
    }
};