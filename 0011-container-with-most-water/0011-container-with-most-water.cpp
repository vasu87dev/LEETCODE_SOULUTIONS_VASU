class Solution {
public:
    int maxArea(vector<int>& height) {


        int s=0;
        int l=height.size()-1;
        int area=0;
while(s<l)
{
    int maxi=min(height[s],height[l]);

          
          int area1=(l-s)*maxi;
          
if(area1>=area)
{
    area=area1;
    if(  height[s]<height[l])
    {
    s++;
    }
    else
    {
        l--;
    }
}
else
{
    if(  height[s]<height[l])
    {
    s++;
    }
    else
    {
        l--;
    }
}

}

return area;

    }
};