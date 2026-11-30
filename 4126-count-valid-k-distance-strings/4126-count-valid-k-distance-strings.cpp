class Solution {
public:
    int countValidStrings(int n, int k) {
        long modulo=pow(10,9)+7;
        long ans=1;
        for(int i=0;i<n-k;i++){
            ans=ans%modulo;
            ans=(ans*25);
        }
        while(k--){
            ans=ans%modulo;
            ans=ans*26;
        }
        return ans%modulo;
    }
};