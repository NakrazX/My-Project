
#include<cstring>
#include <iostream>
using namespace std;
class Point {
private:
    int x, y;
    string name;
    char name1[20];
    static int num;
public:
	Point(){
		set(0,0,"noname","noname1");
		num++;
		cout<<num<<endl;
	}
			Point(int i,int j){
		set(i,j,"noname","noname1");
		num++;
		cout<<num<<endl;
	}
	
			Point(string s,char* s1){
		set(0,0,s,s1);
		num++;
		cout<<num<<endl;
	}
		Point(int i,int j,string s,char* s1){
		set(i,j,s,s1);
		num++;
		cout<<num<<endl;
	}
	~Point(){
		num--;
		cout<<num<<endl;
	}
	static int count(){
		return num;
	}
    void setX(int i) {
        x = i;
    }
    void setY(int j) {
        y = j;
    }
    void setName(string s) {
        name = s;
    }
    void setName1(char *s1){
         strcpy(name1,s1);
     }
    void set(int i, int j, string s,char * s1) {
        x = i;
        y = j;
        name = s;
        strcpy(name1,s1);
    }
    int getX() {
        return x;
    }
    int getY() {
        return y;
    }
    string getName() {
        return name;
    }
    char * getName1(){
        return name1;
   }
    void show(void);

};
int Point::num;
void Point::show() {
    cout << "X : " << x << endl;
    cout << "Y : " << y << endl;
    cout << "name : " << name << endl;
    cout << "name1 : " << name1<<endl;
}
int main()
{
	cout<<Point::count()<<endl;
    Point myPoint;
    myPoint.set(2, 3, "abc","des");
    myPoint.setX(2);
    myPoint.setY(4);
    myPoint.setName("aphisit");
    {
    	myPoint.setName1("Aphisit");
    
	cout<<Point::count()<<endl;
	}
    cout << myPoint.getX() << endl;
    cout << myPoint.getY() << endl;
    cout << myPoint.getName() << endl;
    cout<<myPoint.getName1();
    
    cout<<Point::count()<<endl;

	Point myPoint1(1,2),myPoint2("A1",(char*)"B1");
	
	Point myPoint3(2,4,"CCC","DDD");
	
	myPoint1.show();
	myPoint2.show();
	myPoint3.show();
	cout<<Point::count()<<endl;
    myPoint.show();
    return 0;
}