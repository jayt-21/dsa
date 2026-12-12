class Solution {
public:
    long long maxProduct(vector<int>& nums) {
    long long p=1;
    int z=0;
    int n=nums.size();
    //max two abs
    int a=0;
    int b=0;
    for(int i=0;i<n;i++)
    {
    
    if(abs(nums[i])>abs(a))
    {
        b=a;
        a=nums[i];
    }
    else{
        if(abs(nums[i])>abs(b))
        {
            b=nums[i];
        }
    }
    
    }  
    p=1LL*b*a;
    if(p<0)p=-p;
    return 1e5*p;
    }
};