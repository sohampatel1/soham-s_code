class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
    int n=nums.size(),s=0,ir=0,il=0;
    for(int i=0;i<n;i++) s+=nums[i];
    il=s;
    for(int i=0;i<n;i++)
    {il-=nums[i];
    if(ir==il) return i;
    ir+=nums[i];
    }
    return -1;    
    }
};