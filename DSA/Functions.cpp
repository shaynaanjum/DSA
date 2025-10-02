//FUNCTION...

/*#include<iostream>
using namespace std;

void sayHello(){
     cout<<"Hello:)\n";
}
int main(){ //main function
    sayHello(); //function call
      return 0;
 }*/





 //Factorial
 /*#include<iostream>
 using namespace std;

        int factorial(int n){
        int fact = 1;
        for(int i=1; i<=n; i++){
            fact=fact*i;
        }
        cout<<"Factorial is "<<fact;
        return fact;
        }



 int main(){
         factorial(1);
      return 0;
 }*/


 //Prime

 /*#include<iostream>
 using namespace std;

 bool isPrime(int n){//1st method
        if(n==1){
            return false;
        }
        for(int i=2; i<=n-1;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
 }


 bool isPrime2(int n){//2nd method
     if(n==1){
            return false;
        }
        for(int i=2; i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
 }
 int main(){
          cout<<isPrime(2)<<endl;
          cout<<isPrime2(2)<<endl;
          return 0;
 }*/



 //Binomial Cofficient.

  #include<iostream>
 using namespace std;

        int factorial(int n){
        int fact = 1;
        for(int i=1; i<=n; i++){
            fact=fact*i;
        }
        return fact;
        }

        int bioCoff(int n, int r ){
             int val1= factorial(n);
             int val2= factorial(r);
             int val3= factorial(n-r);

              int result = val1 / (val2*val3);
              return result;
        }


 int main(){
         cout<<bioCoff(3,2)<<endl;
      return 0;
 }




