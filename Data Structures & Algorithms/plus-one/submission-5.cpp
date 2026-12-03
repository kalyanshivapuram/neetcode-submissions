class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        
        int n = digits.size();
        vector<int> res(n);
        int carry =1;
        for(int i =n-1;i>=0;i--){
            int sum = digits[i] + carry;
            res[i]=sum%10;
            carry = sum/10;
        }
        if(carry){
            res.insert(res.begin(),1);
        }
        return res;

    }
};
