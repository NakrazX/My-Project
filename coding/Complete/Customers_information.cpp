#include <iostream>
#include <string>
using namespace std;
void input(string A[3][100],int cus){
    for(int w = 0 ; w< cus; w++){
  for(int q = 0 ; q < 3; q++){ 
      getline(cin,A[q][w]);
     }
  }
}
void output(string A[3][100],int cus){
     const int currentYear = 2017;
    for(int d = 0 ; d < cus ; d++){
            string name = A[0][d];
        int birthYear = stoi(A[1][d]);
        int age = currentYear - birthYear;
                cout<<name<<" (age : " << age << ")" << endl;
    }
}
int main()
{
  string A[3][100];
  int cus;
  cin>>cus;
    input(A,cus);
    cout<<"--Customers Information--"<<endl;
    output(A,cus);
	return 0;
}
