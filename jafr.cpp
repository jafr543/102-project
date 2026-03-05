#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float readpositivenumber(string message){
int number = 0;
do{
    cout << message << endl;
    cin >> number;
} while(number<=0);
return number; }

float totalmonths(float loanamount,float monthlyinstallment){
return loanamount/monthlyinstallment; }

int main(){
float loanamount = readpositivenumber ("pleas enter the loanamount you want: ");
float monthlyinstallment = readpositivenumber("how many months to pay:  ");
cout << "\nmonthly Installment = " << totalmonths(loanamount,monthlyinstallment);
cout << endl;}
