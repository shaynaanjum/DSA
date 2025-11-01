/*
#include<iostream>
#include<cstring>
using namespace std;

void toUppercase(char word[], int n){
       for(int i=0; i<n; i++){
        char ch = word[i];
        if(ch>='A' && ch<='Z'){ //Uppercase
                continue;
        } else { // lowercase
            word[i] = ch - 'a' + 'A';
        }
       }
}
int main(){
    char word[] = "ApPle";
    toUppercase(word, strlen(word));
    cout<<word<<endl;
    return 0;

}
*/

#include<iostream>
#include<cstring>
using namespace std;

void toLowercase(char word[], int n){
       for(int i=0; i<n; i++){
        char ch = word[i];
        if(ch>='a' && ch<='z'){ //Lowercase
                continue;
        } else { // Uppercase
            word[i] = ch - 'A' + 'a';
        }
       }
}
int main(){
    char word[] = "ApPle";
    toLowercase(word, strlen(word));
    cout<<word<<endl;
    return 0;

}
