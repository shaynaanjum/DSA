/*Q 1
    01
    101
    0101
    10101
*/

/*#include<iostream>
using namespace std;
int main(){

        int n;
        cout<<"Enter n = ";
        cin>>n;

        for(int i=1; i<=n; i++){
            for(int j=1; j<=i; j++){
                if((i+j)%2==0) {
                    cout<<1;
                }
                else{
                    cout<<0;
                }
            }
            cout<<"\n";
        }
      return 0;
}*/





/* Q.2

          *****
         *****
        *****
       *****
*/

    /*   #include<iostream>
       using namespace std;
       int main(){

             int n;
             cout<<"Enter n =";
             cin>>n;

             for(int i=n; i>=1; i--){
                 for(int j=0; j<=i+1; j++){
                    cout<<" ";
                 }
                 for(int j=1; j<=n; j++){
                    cout<<"*";
                 }
                 cout<<endl;
             }
             return 0;
       }*/


/* Q.

                1
              2 1 2
            3 2 1 2 3
          4 3 2 1 2 3 4
        5 4 3 2 1 2 3 4 5
   */


   #include<iostream>
   using namespace std;
   int main(){

         int n;
         cout<<"Enter n = ";
         cin>>n;

         for(int i=1; i<=n; i++){
            for(int j=1; j<=n-i; j++){
                cout<<" ";
            }

            for(int j=i; j>=1; j--){
                    cout<<j;

            }
            for(int j=2; j<=i; j++){
                cout<<j;
            }
            cout<<endl;
         }
         return 0;
   }
