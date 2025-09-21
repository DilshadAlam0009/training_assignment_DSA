/*write a program to take start and last year from the user and print all the lear year in the range: */
#include<iostream>
using namespace std; 

int main(){
int year1,year2 ;
cout<<"enter the start year and end year : ";
cin>>year1>>year2;
for (int i=year1;i<=year2;i++)
{
    if((i%4==0 && i%100!=0) || i%400==0)
    {
        cout<<i<<endl;
    }
}
return 0;
}