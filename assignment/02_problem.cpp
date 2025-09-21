/* write a program to check wheather the number is armstrong or not */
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
int n;
cout<<"Enter the Number: ";
cin>>n;
int  count = CountNumber(n);
int ans = Armstrong(n,count);
if(ans == n)
{
    cout<<"Yes the number is Armstrong: ";
}
else
{
cout<<"No the given number is not armstrong: ";
}
return 0;
}