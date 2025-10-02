/*#include<iostream>
using namespace std;
int main(){
     float num;
     cin>>num;

     if(num>0){
        cout<<"The number is positive:"<<num;
     }
     else if(num==0){
       cout<<"The number is zero:"<<num;
     }
     else{
        cout<<"The number is negative:"<<num;
     }
     return 0;
}*/


/*#include<iostream>
using namespace std;
int main(){
   int yr;
   cin>>yr;

   if(yr%400==0){
        cout<<"The year is leap year:"<<yr;
     }
     else{
        cout<<"The year is not leap year:"<<yr;
     }
     return 0;


}*/

#include<iostream>
using namespace std;
 int main(){
  int n;
  cin>>n;

   int num=n;
   int dig1=num%10;
   num/=10;
   int dig2=num%10;
   num/=10;
    int dig3=num%10;
    int cubeSum = dig1*dig1*dig1 + dig2*dig2*dig2 + dig3*dig3*dig3;

     if(cubeSum==n){
        cout<<n <<"  is an Armstrong number:"<<endl;
     }
     else{
        cout<<n <<"  is not an Armstrong number:"<<endl;
     }
     return 0;


}
