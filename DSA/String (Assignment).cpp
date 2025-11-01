// Q. Count how many times lowercase vowels occurred in a String enterd by the user.
/*
#include<iostream>
#include<string>
using namespace std;

int getVowelCount(string str){
          int vowCount = 0;

          for(int i=0; i<str.length(); i++){
            if(str[i]=='a' || str[i]=='e' || str[i] =='i' || str[i]=='o' || str[i]=='u' ){
                vowCount++;
            }
          }
          return vowCount;
}

int main(){
      string str;
      cout<<"enter your string : ";
      getline(cin,str);

      int count = getVowelCount(str);
      cout<<"Number of vowels : "<<count<<endl;
      return 0;
      return 0;
}
*/


/*You are given two strings s1 and s2 of equal length.A string swap is an operation
 where you choose two indices in a string(not necessarily different)and swap the characters at these indices.
 Return true if it is possible to make both strings equal by performing at most one string swap on exactly one
 of the strings.Otherwise,return false.
 Example:
 Input:s1="bank",s2="kanb"
 Output:true
 Explanation:For example,swap the first character with the last character of s2 to make"bank".



 #include<iostream>
 #include<string>
 using namespace std;

 bool areAlmostEqual(string s1, string s2){
          if(s1.length() != s2.length()){
            return false;
          }
        char diffChar1, diffChar2;
        int diff = 0;
        for(int i=0; i<s1.length(); i++){
            if(s1[i] != s2[i]){
                if(!diff){
                    diffChar1 = s1[i];
                    diffChar2 = s2[i];
                } else {
                   if(s1[i] != diffChar2 || s2[i] != diffChar1){
                    return false;
                   }
                   diff++;
                }
                if(diff>2){
                    return false;
                }
            }
            if(diff == 1){
                return false;
            }
            return true;
        }
 }

int main(){
     string s1 = "bank", s2 = "kanb";
     cout << (areAlmostEqual(s1, s2) ? "true" : "false") << endl;
     return 0;

}
*/


#include<iostream>
#include<string>
#include<vector>
using namespace std;
bool closeStrings(string word1, string word2) {
    if (word1.size() != word2.size())
        return false;

    vector<int> freq1(26, 0), freq2(26, 0);

    for (char c : word1) freq1[c - 'a']++;
    for (char c : word2) freq2[c - 'a']++;

    // Condition 1: same set of characters
    for (int i = 0; i < 26; i++) {
        if ((freq1[i] == 0) != (freq2[i] == 0))
            return false;
    }

    // Condition 2: same multiset of frequencies
    sort(freq1.begin(), freq1.end());
    sort(freq2.begin(), freq2.end());

    return freq1 == freq2;
}

int main() {
    string word1 = "cabbba";
    string word2 = "abbccc";

    if (closeStrings(word1, word2))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;

    }

