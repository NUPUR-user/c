#include<bits/stdc++.h>
using namespace std;

//int sum (int num1, int num2){
 //int num3 =num1+num2;
// return num3;
//}

int maxx(int num1, int num2 ){
    if(num1>num2) return num1;
    else return num2;
    
}

int main(){
    int num1, num2;
    cin>> num1 >> num2;
  //  int res =sum(num1 ,num2); 
   // cout<<res;
    int minimum =max(num1,num2);
    cout<< minimum;
    return 0;
}

