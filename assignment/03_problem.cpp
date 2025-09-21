/* write a program to print all the prime number between two given number*/
#include<iostream>
using namespace std; 
int prime(int &a,int &b)
{
cout<<"The Prime Number between  : "<<a<<" and "<<b<<"is: ";
for(int i = a;i<b;i++)
{ int count=0;
    for(int j=2;j<b/2;j++)
    {

    if(i==2)
    {
        count=0;
        
    }
    else if(i%j==0 && j !=i)
    {
        count=1;
        break;
    }
   
    }
   if(count==0)
   {
    cout<<i<<endl;
   }
    
}
}
int main(){
int a,b;
cout<<"Enter the first number and second number: ";
cin>>a>>b;
prime(a,b);
return 0;
}