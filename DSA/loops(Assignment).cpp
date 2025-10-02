//Q1. Factorial
/*#include<iostream>
using namespace std;
int main(){
  int n;
  int fact = 1;
  cout<<"enter your number = ";
  cin>>n;
  for(int i = 1; i<=n; i++){
    fact *= i;
  }
  cout<<"factorial of"<<n<<"="<<fact<<"\n";
  return 0;

}*/





//Q2. table
/*#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter your number =";
cin>>n;
for(int i=1; i<=10; i++){
    cout<<(n*i)<<endl;
}
return 0;
}*/





//Armstrong Number
/*#include<iostream>
using namespace std;
int main(){
  int n;
  int cubeSum = 0;
  cout<<"enter your number";
  cin>>n;
  int num = n;
   while(num>0){
    int lastDig = num%10;
    cubeSum += lastDig*lastDig*lastDig;
    num/=10;
   }
   if(n == cubeSum){
    cout<<"Armstrong number\n";
   } else{
    cout<<"Not an Armstrong number\n";
   }
   return 0;

}*/




//Q.4 print prime from 2 to N.
#include<iostream>
using namespace std;
/*int main(){
        int N;
        cout<<"Enter your N value = ";
        cin>>N;
        for(int i=2; i<=N; i++){
            int curr = i;
            bool isPrime = true;
            for(int j=2; j*j<=i; j++){
                if(curr % j ==0){
                    isPrime = false;
                }
            }
            if(isPrime){
                cout<<curr<<" ";
            }
        }
        cout<<endl;
}*/




//Q.5 Print N Fibonacci Number

#include<iostream>
using namespace std;
int main(){
     int n;
     cout<<"enter n = ";
     cin>>n;
     int first=0, sec =1;
     cout<<first<<" "<<sec<<" ";

     for(int i = 2; i<n; i++){
        int third = first + sec;
        cout<<third<<" ";
        first = sec;
        sec = third;
     }
     cout<<"\n";
}



