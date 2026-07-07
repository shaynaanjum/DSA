//Like Dynamic arrays that can resize dynamically at runtime.
//They are stored contiguously in memory.
//vector<int>vec1; output=0
//vector<int>vec2 = {1,2,3,4}; output=4
//vector<int>vec3(5,-1);

/*
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec1 = {1,2,3,4};
    cout<<vec1.size()<<"\n";
    return 0;
}



#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec1(5,-1);
    cout<<vec1.size()<<"\n";

    for(int i=0; i<vec1.size(); i++){
        cout<<vec1[i]<<" "; //vec[i] -> *(vec+i)
    }
    cout<<endl;
    return 0;
}

*/
//Vector Implementation in Memory

#include<iostream>
#include<vector>
using namespace std;

int main(){
      vector<int>vec = {1,2,3,4};
      cout<<"size : "<<vec.size()<<endl;
      cout<<"capacity : "<<vec.capacity()<<endl;

      vec.push_back(5);
      cout<<"size : "<<vec.size()<<endl;
      cout<<"capacity : "<<vec.capacity()<<endl;

      return 0;
}

