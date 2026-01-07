#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Category {
    int lowerBound, upperBound;
    string name;
};

int main() {
    int X,N;
    cin >> X;
    Category a[100];
    cin >> N;
    
    for (int i = 0 ; i < N ; i++){
        cin>>a[i].lowerBound>>a[i].upperBound>>a[i].name;
        if(X <=a[i].lowerBound && X>=a[i].upperBound){
            cout<<a[i].name;
        }
    }
    return 0 ;
}
