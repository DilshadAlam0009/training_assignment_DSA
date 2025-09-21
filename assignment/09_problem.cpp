/*developed a program that convert a temrature from fagrenheit to celcius or vise versa based on user input the user should specify the type of conversion*/
#include<iostream>
using namespace std; 

int main(){
int temp;
string con;
cout<<"enter the value : ";
cin>>temp;
cout<<"where you want to convert fahrenheite or celcius: ";
cin>>con;

if(con == "fahrenheite")
{
int f = (temp * 9/5) + 32;
cout<<f<<"°F";
}
if(con=="celcius")
{
int C = (temp - 32) * 5/9 ;
cout<<C<<" °C";
}
return 0;
}