class Solution {
public:
    int secondHighest(string s) {
        
        int largest=-1;
        int seclarge=-1;
        for(int i =0;i<s.length();i++){
            if(isdigit(s[i])){
                int num =s[i]-'0';
                if(num>largest){
                    seclarge=largest;
                    largest=num;
                }else if(num<largest && num>seclarge){
                    seclarge=num;
                }

            }
        }
        
        return seclarge;
        
    }
};