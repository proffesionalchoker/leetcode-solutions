class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

       int n = digits.size();

       vector<int>dg;
       int carry =0;

      for(int i = n-1;i>=0;i--){
        if(i == n-1){
            digits[i]+=1;
            if(digits[i]==10){
                carry =1;
                digits[i]=0;
            }
            dg.push_back(digits[i]);
        }else{
             if(carry > 0){
                digits[i]+=carry;
                 if(digits[i]==10){
                carry =1;
                digits[i]=0;
            }

             }
            dg.push_back(digits[i]);
        }
        if(digits[i]!=0){
            carry = 0;
        }
      }

      if(carry>0){
        dg.push_back(carry);
      }

      int m = dg.size();

      int left = 0;
      int right = m-1;

    while(left<right){
        swap(dg[left],dg[right]);
        left++;
        right--;
    }

    return dg;
        
        
    }
};