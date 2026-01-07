#include <cstring>
#include <iostream>
using namespace std;
class Rectangle{
    private:
        int width;
        int hight;
        char *name;
    public:
     Rectangle(){
        set(0,0),name = 0;
 }
    Rectangle(int width){
        set(width,0),name = 0;
 }
    Rectangle(int width , int hight,char *n){
        set(width,hight) ;
        name = new char[strlen(n)+1];
        strcpy(name,n);
    }
   
    ~Rectangle(){delete []name;}
    Rectangle(const Rectangle & p){  //copy con
        width = p.width;
        hight = p.hight;
        if(p.name){
        name = new char[strlen(p.name)+1];
        strcpy(name,p.name);
        }
        else{
            name = 0;
        }
    }
    friend ostream& operator<<(ostream& op,Rectangle & p){ //ostrem
        p.show();
        return op;
    }
    friend istream& operator>>(istream& ip,Rectangle &p){ //istrem
        cin>>p.name;
        return ip;
    }
    Rectangle& operator=(const Rectangle &p){ //assigm
        if(this ==&p)return *this;
        width = p.width;
        hight = p.hight;
        delete [] name;
        if(p.name){
            name = new char[strlen(p.name)+1];
            strcpy(name,p.name);
        }
        else {name = 0;}
        return *this;
    }
    
 Rectangle operator++(){
    width++;
    return * this;
 }
 Rectangle operator++(int){
    Rectangle temp = * this;
    hight++;
    return temp;
 }
  bool operator<(const Rectangle& other) const {
        return process() < other.process();
    }
    bool operator>(const Rectangle& other) const {
        return process() > other.process();
    }
    bool operator<=(const Rectangle& other) const {
        return !(*this > other);
    }
    bool operator>=(const Rectangle& other) const {
        return !(*this < other);
    }

    bool operator!=(const Rectangle& other) const {
        return !(width == other.width && hight == other.hight);
    }

int operator()() const {
    return process();
}
int operator()(int i) const {
    return process(i);
}
int operator()(int i,int j)  {
    return process(i,j);
}
int operator[](int index) const {
    if (index == 0) return width;
    if (index == 1) return hight; 
}
 friend Rectangle operator--(Rectangle &r); //Prefix
 friend Rectangle operator--(Rectangle &r,int); //Posfix


    void setWidth(int width) {
        this->width = width;
    }
    void setHight(int hight) {
       this->hight = hight;
    }
    void set(int width, int hight) {
        this->width = width;
        this->hight = hight;
    }
    int getWidth() {
        return this->width;
    }
    int getHight() {
        return this->hight;
    }

    int perimeter() const{
        return 2 * (width + hight);
    }
     int process() const {
        return width * hight;
    }
    int process(int i) const {
        return i * hight;
    }
    int process(int i,int j)  {
        set(i,j);
        return i * j;
    }
    void show(void);
};


void Rectangle::show() {
    cout << "Width : " << width << endl;
    cout << "Hight : " << hight << endl;
    cout<<"Name : "<<name<<endl;
    cout<<endl;
}  
   Rectangle operator--(Rectangle &r) {
    r.width--;
        if (r.width <= 0){
            ++r.width;
        } 
        return r;
    }
    Rectangle operator--(Rectangle &r,int) {
        Rectangle temp = r;
        temp.hight--;
        if (temp.hight <= 0){
            temp.hight++;
        }
        return temp;
    }

int main() {
    Rectangle a(1,2,"Point 1"),b(2,2,"Point 2"),c,d(b);
    d.show();
    c =a;
    c.show();
    cin>>a;
    cout<<a;
    return 0;
}
