class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        
        int n = digits.size();
        vector<int> res(n);
        int carry =1;
        for(int i =n-1;i>=0;i--){
            int sum = digits[i] + carry;
            if(sum==10){
                carry = 1;
                res[i]=0;
            }
            else{
                carry=0;
                res[i]=sum;
            }
            
        }
        if(carry){
            res.insert(res.begin(),1);
        }
        return res;

    }
};
