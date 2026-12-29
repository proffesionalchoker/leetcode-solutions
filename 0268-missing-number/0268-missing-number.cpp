class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n = nums.size();

        int suma= 0;
        for(int i = 1;i<=n;i++){
            suma += i;
        }
        int sumb= 0;
        for(int i = 0 ;i<n;i++){
            sumb+=nums[i];
        }

        return suma-sumb;

    }
};