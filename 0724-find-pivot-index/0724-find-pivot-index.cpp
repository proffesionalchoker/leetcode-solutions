class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int found = 0;
        int n = nums.size();
        int sum = nums[0];
        vector<int> prefix(n);
        prefix[0]=nums[0];
        
        for(int i = 1;i<n;i++){
            sum+=nums[i];
            prefix[i]=sum;
        }


        for(int i = 0;i<n;i++){
            if(i == 0||i==n-1){
                if(i==0){
                if(prefix[n-1]==prefix[i]){
                    found = 1;
                    return 0;
                }
                }else{
                if(prefix[i-1]==0){
                    found = 1;
                    return n-1;
                }
                }

            }else{
                if(prefix[i-1]==prefix[n-1]-prefix[i]){
                    return i;
                    found = 1;
                    

                }

                
            }

        }
           
      
     return -1;   
    }
};