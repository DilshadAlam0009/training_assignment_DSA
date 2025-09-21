/*take input in this format  { DD/MM/YYYY }
and output should be Day --15  Month --09  Year --2004
*/


#include<iostream>
#include<string>
using namespace std;

int main() {
    string S;
    string a, b, c;
    cout << "Enter the date in this format { DD/MM/YYYY }: ";
    cin >> S;
   int n = S.size()-1;
    a = S.substr(0, 2);   
    b = S.substr(3, 2);   
    c = S.substr(6, 4);   

    cout << "Day -- " << a << ", Month -- " << b << ", Year -- " << c << endl;
    return 0;
}