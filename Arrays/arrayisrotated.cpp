#include<bits/stdc++.h>
using namespace std;
class solution
{
public:
int findKrotations(vector<int>&nums)
{
  int low=0,high=nums.size()-1;
  int index=-1;
  int ans=INT_MAX;
  while(low<=high)
{
  int mid=(low+high)/2;
  if(nums[low]<=nums[high])
{
  if(nums[low]<ans)
{
  index=low;
  ans=nums[low];
}
  break;
}
  if(nums[low]<=nums[mid])
{
  if(nums[low]<ans)
{
  index=low;
  ans=nums[low];
}
  low=mid+1;
}
  else
{
  high=mid-1;
  if(nums[mid]<ans)
{
  index=mid;
  ans=nums[mid];
}
}
}
return index;
}
};
