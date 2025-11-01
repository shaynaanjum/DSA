/*
#include<iostream>
#include<string>
using namespace std;

int main(){
     string str;
     getline(cin, str, '$');
     cout<<str<<endl;
     return 0;
}
*/
/*
#include<iostream>
#include<string>
using namespace std;

int main(){
     string str;
     getline(cin, str);
     cout<<str[0]<<endl;
     cout<<str[1]<<endl;
     cout<<str[2]<<endl;
     return 0;
}
*/




/* MEMBER FUNCTION
    -> str.length()
    -> str.at(idx)
    -> str.substr(startldx, size)
    -> str.find(word)



#include<iostream>
#include<string>
using namespace std;

int main(){
     string str = "apna college!";

 //    for(int i=0; i<str.length(); i++){
  //      cout<<str[i]<<"-";
   //  }
    // cout<<"\n";
      for(char ch : str){
        cout<<ch<<",";
      }
      cout<<endl;
     return 0;

}




#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "apna college!";

    cout<<str.length()<<endl;
    cout<<str[3]<<endl;
    cout<<str.at(3)<<endl;
    return 0;
}





#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "college!";

    cout<<str.substr(1,5)<<endl;
    return 0;
}

*/

#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "I love coding in c++ & c++. I don't like python";
    int idx = str.find("python");
   // cout<<str.find("c++",30)<<endl;
      cout<<idx<<endl;
    return 0;
}

