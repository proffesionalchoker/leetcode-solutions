class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> arr;

       int x = 0;
       int y = 0;
        while(x<m&&y<n){
              if(nums1[x]>nums2[y]){
                arr.push_back(nums2[y]);
                ++y;
                if(y == n){
                    break;
                }
            }else if(nums1[x]<nums2[y]){
                arr.push_back(nums1[x]);
                ++x;
                if(x==m){
                   break;

                }
            }else{
                 arr.push_back(nums2[y]);
                ++y;
                if(y ==n){
                    break;
                }
        }
        }


        

        if(x==m){
            for(int i =y;i<n;i++){
                arr.push_back(nums2[i]);
            }
        }

        if(y == n){
            for(int i = x;i<m;i++){
                arr.push_back(nums1[i]);
            }
        }

        for(int i = 0;i<m+n;i++){
            nums1[i]=arr[i];
        }
        
       
        
    }
};