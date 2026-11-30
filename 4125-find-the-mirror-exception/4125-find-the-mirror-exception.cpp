class Solution {
public:
    int reverse(int x){
        int rev=0;
        while(x>0){
            int rem=x%10;
            rev=rev*10+rem;
            x=x/10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        // if(nums.size()==1)return -1;
        unordered_map<int,int> mp;
        for(int x:nums)mp[x]++;
        for(int i=0;i<nums.size();i++){
            int rev=reverse(nums[i]);
            if(mp.find(rev)==mp.end())return nums[i];
        }
        return -1;
    }
};