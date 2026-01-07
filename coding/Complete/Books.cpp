#include<iostream>
#include<string>
using namespace std;
struct book
{
    string name ;
    string sign;
    int year;
    float cost;
};
void input (book books[]){
    for (int i = 0 ; i < 5 ; i++){
        cout<<"Name Book"; 
        cin>>books[i].name;
        cout<<"authors ";
        cin>>books[i].sign;
        cout<<"year ";
        cin>>books[i].year;
        cout<<"Cost";
        cin>>books[i].cost;
    }
}
void process(const book books[]){
    int a = 0 ;
    for(int i = 0 ; i < 0;i ++){
        if(books[i].cost<books[a].cost){
            a = i ;
        }
    }
    cout<<"Name Book is : "<<books[a].name<<endl;
    cout<<"Cost is : "<<books[a].cost;
}
int main (){
    book books[5];
    input(books);
    process(books);
}