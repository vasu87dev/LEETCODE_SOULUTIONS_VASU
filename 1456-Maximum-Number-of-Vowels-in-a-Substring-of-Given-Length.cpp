class Solution {
public:
    int maxVowels(string s, int k) {

int count=0;
for(int j=0;j<k;j++)
{
    if(s[j]=='a'||s[j]=='e'||s[j]=='o'||s[j]=='i'||s[j]=='u')
    {
        count++;
    }
}
        int i=0;
        int j=k;
        int maxi=count;
        
while(j<s.size()        )
{ 
if(s[i]=='a'||s[i]=='e'||s[i]=='o'||s[i]=='i'||s[i]=='u')
   {
count--;


   }

   if(s[j]=='a'||s[j]=='e'||s[j]=='o'||s[j]=='i'||s[j]=='u')
   {
    count++;
   }
    maxi=max(count,maxi);
i++;
j++;

}
        return maxi;
    }
};