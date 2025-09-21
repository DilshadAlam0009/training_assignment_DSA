/* write a program to print all the armstrong number between 1 to 1000*/
#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std; 
int CountNumber(int n)
{
    int count =0;
    while(n)
    {
      
     count++;
     n/=10;
    }
    return count;
    
}

int Armstrong(int n,int count)
{
    double ans=0;
    while(n)
    { 
        int rem = n%10;
        ans = ans+ pow(rem,count);
        n/=10;

    }
    
    return ans;
}
int main(){

for(int i=1;i<=1000;i++)
{
    int count =CountNumber(i);
    int ans = Armstrong(i,count);
    if(ans==i)
    {
        cout<<ans<<endl;
    }
}
return 0;
}