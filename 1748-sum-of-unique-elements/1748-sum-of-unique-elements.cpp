class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        vector<int> hm(101);

        int n = nums.size();

        for(int i = 0;i<n;i++){
            hm[nums[i]]++;
        }
        
        int sum = 0;
        for(int i = 1;i<=100;i++){
            if(hm[i]==1){
                sum += i;
            }

        }
        return sum;
        
    }
};