#include<iostream>
// using namespace std;
// struct node
// {
//     int data;
//     node *next;
// };
// struct Llist
// {
//     node *head;
//     node *last;
    
//     Llist(){
//         head = NULL;
//         last = NULL;
//     }
// };
// void insert_first(int data) {
//         node* n = new node;
//         n->data = data;
//         n->next = nullptr;

//         if (head->data < head->next) {
//         node* first = head;         // ชี้ไปที่โหนดแรก
//         node* second = head->next;  // ชี้ไปที่โหนดที่สอง
//         first->next = second->next; // โหนดแรกชี้ไปที่โหนดถัดจากโหนดที่สอง (โหนดที่สาม ถ้ามี)
//         second->next = first;       // โหนดที่สองชี้ไปที่โหนดแรก
//         head = second;              // อัปเดต head ให้ชี้ไปที่โหนดที่สอง (โหนดที่สลับมา)
//         } else {
//             head = n;
//         }
//     }
// void insert_last(int data) {
//         node* n = new node;
//         n->data = data;
//         n->next = nullptr;

//         if (!head) {
//             head = n;
//             last = head;
//         } else {
//             last->next = n;
//             last = n;
//         }
//     }
//  void display() const {
//         node* p = head;
//         while (p) {
//             cout << p->data << " -> ";
//             p = p->next;
//         }
//         cout << "NULL" << endl;
//     }
// int main(){
//     Llist l;
//     l.insert_last(10);
//     l.insert_last(20);
//     l.insert_first(5);
//     l.insert_last(30);
//     l.insert_first(2);
// return 0;
// }
#include<iostream>
using namespace std;

struct node {
    int data;
    node *next;
};

struct Llist {
    node *head;
    node *last;

    Llist() {
        head = nullptr;
        last = nullptr;
    }

    // ฟังก์ชันแทรกโหนดใหม่ที่ตำแหน่งแรก
    void insert_first(int data) {
        node* n = new node;
        n->data = data;
        n->next = nullptr;

        if (!head) {
            // ถ้าลิงก์ลิสต์ว่าง ให้โหนดแรกเป็น head และ last
            head = n;
            last = n;
        } else {
            // แทรกโหนดใหม่ที่ตำแหน่งแรก
            n->next = head;
            head = n;
        }
    }

    // ฟังก์ชันแทรกโหนดใหม่ที่ตำแหน่งสุดท้าย
    void insert_last(int data) {
        node* n = new node;
        n->data = data;
        n->next = nullptr;

        if (!head) {
            // ถ้าลิงก์ลิสต์ว่าง ให้โหนดแรกเป็น head และ last
            head = n;
            last = n;
        } else {
            // แทรกโหนดใหม่ที่ตำแหน่งสุดท้าย
            last->next = n;
            last = n;
        }
    }

    // ฟังก์ชันแสดงผลลิงก์ลิสต์
    void display() const {
        node* p = head;
        while (p) {
            cout << p->data << " -> ";
            p = p->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    Llist l;
    l.insert_last(10);
    l.insert_last(20);
    l.insert_first(5);
    l.insert_last(30);
    l.insert_first(2);

    // แสดงผลลิงก์ลิสต์
    l.display();
    return 0;
}
