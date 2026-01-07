#include <iostream>
using namespace std;
class Rectangle{
    private:
        int width,hight;
        static int num;
        static int num1;
    public:
     Rectangle(){
  set(0,0);
  num++;
 }
  Rectangle(int i){
  set(i,0);
  num++;
 }
  Rectangle(int i , int j){
  set(i,j);
  num++;
            }
 ~Rectangle(){
  num--;
  cout<<num<<endl;
 }
 static int count(){
  return num;
 }
 static int count1(){
  return num1;
 }
    void setWidth(int i) {
        width = i;
    }
    void setHight(int j) {
        hight = j;
    }
    void set(int i, int j) {
        width = i;
        hight = j;
    }
    int getWidth() {
        return width;
    }
    int getHight() {
        return hight;
    }

    int perimeter() {
        return 2 * (width + hight); //ฟังชั่นหารอบรูป
    }
    int process(){
    return width * hight; // ฟังชั่นหาพื้นที่สี่เหลี่ยม
    }
    void show(void);
};
int Rectangle::num = 0;
int Rectangle::num1 = 0;
void Rectangle::show() {
    num1++;
    cout<<"Result at "<<count1()<<endl;
    cout << "Width : " << width << endl;
    cout << "Hight : " << hight << endl;
    cout<<"Result : "<<process()<<endl;
    cout<<"Perimeter : "<<perimeter()<<endl;
    cout << "Width :  " <<getWidth() << endl;
    cout << "Hight :  " << getHight() << endl;

}  
int main() {
    cout << Rectangle::count() << endl;

    Rectangle myRectangle(2, 2);
    myRectangle.show();
    cout << "Width :  " << myRectangle.getWidth() << endl;
    cout << "Hight :  " << myRectangle.getHight() << endl;
    myRectangle.setHight(20);
    myRectangle.show();
    cout << "Width :  " << myRectangle.getWidth() << endl;
    cout << "Hight :  " << myRectangle.getHight() << endl;
    cout << Rectangle::count() << endl;

    {
        Rectangle myRectangle1(5);
        cout << "Width :  " << myRectangle1.getWidth() << endl;
        cout << "Hight :  " << myRectangle1.getHight() << endl;
        myRectangle1.show();
        cout << Rectangle::count() << endl;

      myRectangle1.setHight(10);
        myRectangle1.show();
        cout << "Width :  " << myRectangle1.getWidth() << endl;
        cout << "Hight :  " << myRectangle1.getHight() << endl;
        cout << Rectangle::count() << endl;
    }

    Rectangle myRectangle2;
    myRectangle2.show();
    cout << "Width :  " << myRectangle2.getWidth() << endl;
    cout << "Hight :  " << myRectangle2.getHight() << endl;
    myRectangle2.setWidth(11);
    myRectangle2.show();
    cout << "Width :  " << myRectangle2.getWidth() << endl;
    cout << "Hight :  " << myRectangle2.getHight() << endl;
    cout << Rectangle::count() << endl;

    myRectangle2.set(7, 9);
    myRectangle2.show();
    cout << "Width :  " << myRectangle2.getWidth() << endl;
    cout << "Hight :  " << myRectangle2.getHight() << endl;

    cout << "Total calls : " << Rectangle::count1() << endl;

    return 0;
}