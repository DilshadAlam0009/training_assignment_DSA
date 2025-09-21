/*develop a program a take a month (as integar from 1 to 12 ) and a year as input  then print the numbe of days in that month  cosidering leap year*/
#include<iostream>
using namespace std; 

int main(){
int num,year;

cout<<"enter the number between 1 to 12 and year ";
cin>>num>>year;
if(num==2)
{
    cout<<"there are "<<28<<" days in this month: "; 
}
if(num==1 || num==3 ||num==5 ||num==7 ||num==8 || num==10||num==12)
{
 cout<<"there are "<<31<<" days in this month: ";
}
else
{
 cout<<"there are "<<30<<" days in this month: ";
}

return 0;
}