#include <iostream>
using namespace std;


int main(){
  string s;
  getline(cin ,s );
  int n = s.length();
  for(int i =0 ;i<n/2;i++){
    swap(s[i] , s[n-1-i]);
    if(s[i] == ' '){
      
    }
  }

  cout<<s;

return 0;
}