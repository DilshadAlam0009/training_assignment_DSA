/* Develope a program  that takees a  persons age as input and classifies them immto different age group*/
#include<iostream>
using namespace std; 

int main(){
int marks ;
cout<<"enter your marks: ";
cin>>marks;
if(marks>80&&marks<=100)
{
    cout<<"A";
}
else if(marks>60&& marks<=80)
{
    cout<<"B";
}
else if (marks>40&&marks<=60)
{
    cout<<"C";
}
else if(marks>20&&marks<=40)
{
    cout<<"D";
}
else if(marks>0&&marks<=20)
{
    cout<<"F";
}
else{
    cout<<"please enter correct input: ";
}
return 0;
}