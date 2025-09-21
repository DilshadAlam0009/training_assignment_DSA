/*write a program that take three number as input and find the middle (second largest) number*/
#include<iostream>
using namespace std; 

int main(){
int a,b,c;
cout<<"enter the three number : ";
cin>>a>>b>>c;
int max;
if(a>b&&a>c)
{
    max =a;
}
else if(b>a &&b>c )
{
    max = b;
}
else
{
    max =c;
}
int second_max;
if(a!=max && a>b)
{//  5 6 8
    second_max=a;
}
else if( b!=max &&b>a)
{
    second_max=b;
}
else{
    second_max = c;
}
cout<<second_max;
return 0;
}