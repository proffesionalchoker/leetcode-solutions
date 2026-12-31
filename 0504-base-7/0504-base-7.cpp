class Solution {
public:
    string convertToBase7(int num) {
        int n= num;
        
        vector<char> str;

         int rem ;
        if(n<0){
            n = -1*n;

            
        while(n){
            rem = n%7;
            n /= 7;
            str.push_back(rem+'0');

        }
        str.push_back('-');

        int m = str.size();
        int left = 0;
        int right = m-1;

        while(left<right){
            swap(str[left],str[right]);
            left++;
            right--;
        }

        }else if(n>0){

        
        while(n){
            rem = n%7;
            n /= 7;
            str.push_back(rem+'0');

        }

        int m = str.size();
         int left = 0;
         int right = m-1;

        while(left<right){
            swap(str[left],str[right]);
            left++;
            right--;
        }
    }else{
        str.push_back('0');

    }


    
       
        
        string ans(str.begin(), str.end());
return ans;


        
    }
};