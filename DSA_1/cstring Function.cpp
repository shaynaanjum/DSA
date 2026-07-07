//strcpy(dest, src) : to copy string from src to dest.
/*
#include<iostream>
#include<cstring>
using namespace std;
int main(){
        char str1[100];
        char str2[100] = "hello world";
        strcpy(str1, str2);
        cout<<str1<<endl;
        return 0;
}
*/

//strcat(str1,str2) : to concatenate/join srt1 with str2
/*
#include<iostream>
#include<cstring>
using namespace std;
int main(){
        char str1[100] = "hello ";
        char str2[100] = "world";
        strcat(str1, str2);
        cout<<str1<<endl;
        return 0;
}
*/

//strcmp(str1, str2) : compare 2 string based on values (-ve, 0, +ve)

#include<iostream>
#include<cstring>
using namespace std;
int main(){
        char str1[100] = "xyz";
        char str2[100] = "abc";
        strcmp(str1, str2);
        cout<<strcmp(str1, str2)<<endl;
        return 0;
}
