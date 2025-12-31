#include<iostream>
#include<iomanip>
#include<cmath>
#include<string>
#include<conio.h>

using namespace st;

int main(){

int num1 ,num2 ,result ,sum=0 ,max=0 ;
cout <<"please Enter the numbers " << endl;
cout << "number one is :"<<" " ;
cin >> num1 ;
cout << "number two is :"<<" " ;
cin >> num2 ;

sum = num1 + num2 ;
cout << " the summation is:"<<" "<< sum << endl ;
if (num1 > num2){
    max = num1 ;
} else {
    max = num2 ;
}
cout <<"the maximom number is:"<< " " << max <, endl ; 

    return0;
}