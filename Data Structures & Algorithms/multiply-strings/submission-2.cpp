class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1=="0"|| num2=="0"){
            return "0";
        }
        vector<int> result(num1.length()+num2.length(),0);
        reverse(num1.begin(),num1.end());
        reverse(num2.begin(),num2.end());
        for(int i=0;i<num1.length();i++){
            for(int j=0;j<num2.length();j++){
                int sum = (num1[i]-'0')*(num2[j]-'0') +  result[i+j];
                result[i+j] = sum%10;
                result[i+j+1]+=sum/10;
            }
        }

        stringstream results;
        int i = result.size()-1;
        while(i>0 && result[i]==0){
            i--;
        }
        while(i>=0){
            results << result[i--];
        }
        return results.str();
    }
};
