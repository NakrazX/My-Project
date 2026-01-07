#include <iostream>
using namespace std;

class node {
public:
    int data;
    node *next;
};

class LinkedLists {
private:
    node *head;
    node *last;

public:
    // คอนสตรัคเตอร์สำหรับกำหนดค่าเริ่มต้นของ head เป็น NULL
    LinkedLists() { this->head = NULL; }
    
    // ฟังก์ชันสำหรับเพิ่มโหนดที่ท้ายลิงค์ลิสต์
    void insert_last(int data);
    int count();
    int plus();
    // ฟังก์ชันสำหรับแสดงข้อมูลในลิงค์ลิสต์
    void display();
};

// ฟังก์ชันสำหรับเพิ่มโหนดที่ท้ายลิงค์ลิสต์
void LinkedLists::insert_last(int data) {
    node *n = new node;
    n->data = data;
    n->next = NULL;

    if (!this->head) {
        this->head = n;
        this->last = head;
    } else {
        this->last->next = n;
        this->last = n;
    }
}

// ฟังก์ชันสำหรับแสดงข้อมูลในลิงค์ลิสต์
void LinkedLists::display() {
    node *p = this->head;
    while (p) {
        cout << p->data << " -> ";
        p = p->next;
    }
    cout << "NULL" << endl;
}
int LinkedLists::count(){
    node *p = this ->head;
    int count = 0 ;
    while (p)
    {
        count++
    }
    return count;
}
int LinkedLists::plus(){
    node *p = this->head;
    int sum = 0;
    while (p)
    {
        sum+= p->data;
        p=p->next;
    }
    return sum;
}
int main() {
    LinkedLists l;
    l.insert_last(10);
    l.insert_last(20);
    l.insert_last(30);
    l.display(); // แสดงผลลัพธ์: 10 -> 20 -> 30 -> NULL
    l.count();
    l.plus():
    return 0;
}
