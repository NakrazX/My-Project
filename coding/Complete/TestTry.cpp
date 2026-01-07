#include <iostream>
#include <cmath>
using namespace std;


class MyException : public exception {
    int value;
public:
    MyException() {
        value = 3;
    }

    MyException(int i) {
        value = i;
    }

    virtual const char* what() const throw() {

        if (value < -1) {
            return "radius of circle should be positive";
        }
        else if (value < 0) {
            return "width or length is negative";
        }
        else if (value == 0) {
            return "zero division error";
        }
        else if (value == 1) {
            return "index of [] operator should be either 0 or 1";
        }
        else if (value == 2) {
            return "result of (i, j) operator should be integer";
        }
        else {
            return "exception was thrown";
        }
    }
};

class Circle {
private:
    double radius;

public:
    void setRadius(double r) {
        if (r < 0) {
            throw MyException(-1);
        }
        radius = r;
    }

    Circle() {
        setRadius(0);
    }

    Circle(double r) {
        setRadius(r);
    }

    Circle operator + (Circle circ) {
        return Circle(radius + circ.getRadius());
    }

    Circle operator - (Circle circ) {
        return Circle(radius - circ.getRadius());
    }

    Circle operator * (Circle circ) {
        return Circle(radius * circ.getRadius());
    }

    Circle operator / (Circle circ) {
        if (circ.getRadius() == 0) {
            throw MyException(0);
        }
        return Circle(radius / circ.getRadius());
    }

    double& operator[] (int i) {
        if (i != 0) {
            throw MyException(1);
        }
        return radius;
    }

    double& operator()() {
        return radius;
    }

    double& operator()(int i) {
        if (i != 0) {
            throw MyException(1);
        }
        return radius;
    }

    int operator()(int i, int j) {
        double res = (i + j) * 1.0 / j;

        if (fmod(res, 1.0) != 0.0) {
            throw MyException(2);
        }
        else if (res < 0) {
            throw MyException(-2);
        }
        return (int)res;
    }

    ~Circle() {}

    Circle operator++() { 
        ++radius;
        return *this;
    }

    Circle operator++(int) { 
        if (radius > 20) {
            throw 20;
        }
        return Circle(radius++, radius);
    }

    friend Circle operator--(Circle& other) { 
        if (other.radius > 1) {
            --other.radius;
        }
        return other;
    }

    friend Circle operator--(Circle& other, int) { 
        Circle res = other;
        if (other.radius > 1) {
            other.radius--;
        }
        return res;
    }

    bool operator <(Circle other) {
        return area() < other.area();
    }

    bool operator <=(Circle other) {
        return area() <= other.area();
    }

    bool operator >(Circle other) {
        return area() > other.area();
    }

    bool operator >=(Circle other) {
        return area() >= other.area();
    }

    bool operator !=(Circle other) {
        return area() != other.area();
    }

    void setRadius(double r) {
        radius = r;
    }

    double getRadius() {
        return radius;
    }

    void show() {
        cout << "Radius = " << radius << endl;
    }

    double area() {
        return 3.14 * radius * radius;
    }

    double perimeter() {
        return 2 * 3.14 * radius;
    }

    friend ostream& operator<<(ostream& os, Circle& circ);
};

class MyCircle : public Circle {
    int n;
public:
    MyCircle() {
        n = 1;
    }

    MyCircle(int i) {
        n = i;
    }

    MyCircle(int i, double r) : Circle(r) {
        n = i;
    }

    ~MyCircle(){}

    void setN(int i) {
        n = i;
    }

    int getN() {
        return n;
    }

    void show() {
        cout << "n = " << n << endl;
    }
};

ostream& operator<<(ostream& os, Circle& circ) {
    if (circ.getRadius() >= 2) {
        throw 2;
    }
    else if (circ.getRadius() >= 5.5) {
        throw 5.5;
    }
    else {
        throw "exceed";
    }
    circ.show();
    return os;
}

void innerFunc(int val) {
    if (val < 0) {
        throw - 1;
    }
}

int outerFunc(int val) {
    try {
        if (val < 0) {
            innerFunc(val);
        }
        else {
            return val;
        }
    }
    catch (int x) {
        cout << "Caught negative exception: " << x << endl;
        throw x;
    }
}


void check(string output, bool condition) {
    if (condition) {
        cout << output << " is true." << endl;
    }
    else {
        cout << output << " is false." << endl;
    }
}

int main()
{ 

//12.1      12.2
    try {
        Circle c1(2.5);
        cout << c1;
    }
    catch (int i) {
        cout << "Caught int exception: " << i << endl;
    }
    catch (double d) {
        cout << "Caught double exception: " << d << endl;
    }
    catch (...) {
        cout << "Outer exception caught." << endl;
    }


    //12.3
    try {
        MyCircle m(4, 5);
        throw m;
    }
    catch (MyCircle) {
        cout << "Exception caught: MyCircle" << endl;
    }
    catch (Circle) {
        cout << "Exception caught: Circle" << endl;
    }
    catch (...) {
        cout << "Outer exception caught." << endl;
    }

    //12.4
    try {
        MyCircle m(2);
        throw m;
    }
    catch (Circle) {
        cout << "Exception caught: Circle" << endl;
    }
    catch (MyCircle) {
        cout << "Exception caught: MyCircle" << endl;
    }
    catch (...) {
        cout << "Outer exception caught." << endl;
    }

//12.5
    try {
        Circle c1(-2);
        outerFunc(c1.getRadius());
    }
    catch (MyException& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    // 12.6

    Circle c1(5), c2(6), c3, c4;
    try {
        try {
            try {
                c3 = c1 + c2;
            }
            catch (MyException& e) {
                cout << "Exception caught: " << e.what() << endl;
            }
            c3 = c3 / c4;
        }
        catch (MyException& e) {
            cout << "Exception caught: " << e.what() << endl;
        }
    }
    catch (MyException& e) {
        cout << "Exception caught: " << e.what() << endl;
    }
    catch (...) {
        cout << "Outer exception caught." << endl;
    }
}
