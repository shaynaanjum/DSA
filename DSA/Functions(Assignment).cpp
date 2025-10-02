//Palindrom Number


/*#include<iostream>
using namespace std;
 int reverse(int n) {
        int res = 0;
        while(n>0){
            int lastDig = n%10;
            res =res*10 + lastDig;
            n=n/10;
        }
        return res;
 }

 bool isPalindrome(int num){
          int revNum = reverse(num);
          return num == revNum;
          return isPalindrome;
 }

 int main(){

     cout<<isPalindrome(121)<<endl;

 }
 */



//Calculate the um of digit of a number.

 /*#include<iostream>
 using namespace std;

 int digSum(int n){
    int res = 0;

    while(n>0){
        res +=n%10;
        n = n/10;
    }
    return res;
 }
 int main(){

     cout<<digSum(888)<<endl;
     return 0;
}
*/


//take a 2 num as parameters (a & b) and output : a^2 + b^2 + 2*ab.

/*
#include<iostream>
using namespace std;

int abSquare(int a, int b){

         return a*a + b*b + 2*a*b;
}

int main(){
       cout<<abSquare(3,3)<<endl;
       return 0;
}
*/



//print the largest of 3 number.

/*
#include<iostream>
using namespace std;

int largestOfNumber(float a, float b, float c){

    if(a>=b && a>=c){
        return a;
    } else if(b>=c){
        return b;
    } else{
       return c;
    }
}
int main(){
      cout<<largestOfNumber(4,5,8)<<endl;
      return 0;
}
*/

//input : 'z' output : 'a'.

#include<iostream>
using namespace std;

char getNextChar(char ch){
         if(ch == 'z'){
            return 'a';
         } else{
            return ch+1;
         }
}
int main(){
       cout<<getNextChar('f')<<endl;
        return 0;
}

