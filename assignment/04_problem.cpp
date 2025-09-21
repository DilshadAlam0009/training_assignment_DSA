/* write a program to print all the prime number under */
#include<iostream>
using namespace std; 
int prime()
{
cout<<"The Prime Number between 100 is : "<<endl;
for(int i = 2;i<=100;i++)
{ 
    int count=0;
    for(int j=2;j<50;j++)
    {
    
    if(i%j==0 && j !=i)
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

prime();
return 0;
}