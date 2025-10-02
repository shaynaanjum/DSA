
//NESTED LOOPS

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n = ";
    cin>>n;
    //outer loop
    for(int i=1; i<=n;i++){
        //inner loop
        for(int j=1; j<=n; j++){
            //work
            cout<<i<<"";
        }
        cout<<endl;
    }
    return 0;
}*/


/*#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<" enter n =";
   cin>>n;
   //outer loop
   for(int i=1; i<=n; i++){
        //inner loop
       for(int j=1; j<=i; j++ ){
        cout<<"*"<<" ";
       }
       cout<<endl;
   }
   return 0;
}*/





/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n =";
    cin>>n;
    //outer loop
    for(int i=1; i<=n; i++){
        //inner loop
        for(int j=1; j<=(n-i+1); j++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}*/





/*#include<iostream>
using namespace std;
int main(){
     int n;
     cout<<"enter n";
     cin>>n;
     //outer loop
     for(int i = 1; i<=n; i++){
        //inner loop
        for(int j=1; j<=i; j++){
            cout<<j;
        }
        cout<<endl;
     }
     return 0;

}*/




/*#include<iostream>
using namespace std;
int main(){
    char ch ='A';
    int n=4;
    //outer loop
    for(int i = 1; i<=n; i++){
        //inner loop
        for(int j =1; j<=i; j++){
            cout<<ch++;
        }
        cout<<endl;
    }
    return 0;
}*/




/*#include<iostream>
using namespace std;
int main(){
    int n=4;
    for(int i=1; i<=n; i++){
            cout<<"*";
        for(int j=1; j<=n-1; j++){
                if(i==1||i==n){
                    cout<<"*";
                } else{
                cout<<" ";
               }
        }
        cout<<"*";
       cout<<endl;
    }
    return 0;
}*/






/*#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<" enter n =";
   cin>>n;
   //outer loop
   for(int i=1; i<=n; i++){
        //Space
       for(int j=1; j<=n-i; j++ ){
        cout<<" ";
       }
       //Stars
        for(int j=1; j<=i; j++)
        {
            cout<<"*";
        }
       cout<<endl;
   }
   return 0;
}*/






/*#include<iostream>
using namespace std;
int main(){
    int n=5;
    int num = 1;
    //outer loop
    for(int i = 1; i<=n; i++){
        //inner loop
        for(int j =1; j<=i; j++){
            cout<<num++<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/






/*#include<iostream>
using namespace std;
int main(){
     int n;
     cout<<"enter n ";
     cin>>n;
     //1st puramid
     for( int i=1; i<=n; i++){
        //space
        for(int j=1; j<=n-i; j++){
            cout<<" ";
        }
        //star
        for(int j=1; j<=2*i-1; j++){
            cout<<"*";
        }
        cout<<endl;
     }
     //2nd pyramid
     for(int i=n; i>=1; i--){
        //space
        for(int j=1; j<=n-i; j++){
            cout<<" ";
        }
        for(int j=1; j<=2*i-1; j++){
            cout<<"*";
        }
        cout<<endl;
     }
     return 0;
}*/





#include<iostream>
using namespace std;
int main(){
     int n;
     cout<<"Enter n = ";
     cin>>n;

     //upper part
     for(int i=1; i<=n; i++){
        //Stars
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        //space
        for(int j=1; j<=2*(n-i); j++){
            cout<<" ";
        }
        //star
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
     }

    //lower part

     for(int i=n; i>=1; i--){
        //Stars
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        //space
        for(int j=1; j<=2*(n-i); j++){
            cout<<" ";
        }
        //star
        for(int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
     }
   return 0;
}









