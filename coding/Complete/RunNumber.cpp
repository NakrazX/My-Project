#include <iostream>
using namespace std;
int process (int & a){
      int sum = 0 ;
      while (a > 0) {
        sum += a % 10;  //5
        a = a / 10;  
      }
        return sum;         
}
int main() {
    int a;
    cin>>a;           //12345 5 4 3 2 1
    while  (a>= 10 ){
    a = process(a);
    }
    cout<<a;
}