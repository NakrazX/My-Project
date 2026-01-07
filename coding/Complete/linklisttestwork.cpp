#include<iostream>
// using namespace std;
// struct node
// {
//     int data
//     node *next;
// };
// void addnodeAtEnd(Node * &head, int value){
//     node* newNode = new node;
//     newNode->data = value;
//     newNode->next = nullptr;
//         if (!head){
//             head = newNode;
//         }else{
//             node* temp = head;
//             while (temp->next)
//             {
//                 temp = temp->next;
//             }
//             temp->next = newNode;
//         }
// }
// void printList(node * head){
//     node *temp = head;
//     while (temp)
//     {
//         cout<<temp->data<<"->";
//         temp = temp->next;
//     }
//     cout<<"NULL"<<endl;   
// }
// void deleteNode(Node *head,int value){
//     if (!head)return;
    
//     if(head->data == value){
//         node *temp = head;
//         head = head->next;
//         delete temp;
//         return;
//     }
//     node* current = head;
//     while (current-> && current->next->data != value)
//     {
//         current = current->next;
//     }
//     if (current->next){
//         node* temp = current->;
//         current->next = current->next->next;
//         delete temp;
//     }
// }
// int main() {
//     Node* head = nullptr;

//     addNodeAtEnd(head, 10);
//     addNodeAtEnd(head, 20);
//     addNodeAtEnd(head, 30);

//     cout << "Linked List: ";
//     printList(head);

//     cout << "Deleting Node with DATA 20." << endl;
//     deleteNode(head, 20);

//     cout << "Linked List after deletion: ";
//     printList(head);

//     return 0;
// }
#include <iostream>
#include <string>
using namespace std;

struct node {
    // เติมชนิดของรายการข้อมูล
    // ตัวอย่าง: string exp; 
    // หรือ int exp;
    // และตัวชี้ไปยังโหนดถัดไป
    string exp; // ตัวอย่าง
    node *link;
};

void Input(string &Postfix); // เติมพารามิเตอร์ให้ถูกต้อง
void Push(node *&top, string exp); // เติมพารามิเตอร์ให้ถูกต้อง
void Pop(node *&top); // เติมพารามิเตอร์ให้ถูกต้อง
void Process(string Postfix, string &Infix); // เติมพารามิเตอร์ให้ถูกต้อง
void Output(string Infix); // เติมพารามิเตอร์ให้ถูกต้อง

int main() {
    string Postfix;
    string Infix = "";
    Input(Postfix); // รับนิพจน์ Postfix
    Process(Postfix, Infix); // แปลงเป็นนิพจน์ Infix
    Output(Infix);
    return 0;
}

void Input(string &Postfix) {
    cout << "Postfix : ";
    cin >> Postfix; // รับนิพจน์ Postfix
}

void Push(node *&top, string exp) {
    node *p;
    p = new node; // ร้องขอโหนดใหม่
    p->exp = exp;
    p->link = top; // เชื่อมโยงไปยังโหนดแรก
    top = p; // ตั้งค่า top เป็นโหนดใหม่
}

void Pop(node *&top) {
    node *p;
    if (top == nullptr) {
        cout << "Stack Under flow!" << endl;
    } else {
        p = top; // เก็บโหนดที่จะลบ
        top = top->link; // ย้าย top ไปยังโหนดถัดไป
        delete p; // ลบโหนดที่ pop ออกมา
    }
}

void Process(string Postfix, string &Infix) {
    node * top =NULL;
    char ch;
    for(i=0; i < Postfix.length() ; i++){
        if (Postfixp[i]>= 'a' && Postfix[i]<='z'\\Postfix[i]>='A' && Postfix [i] <='Z'){
            Push(top,string(),Postfix[i])
        }
    }
}

void Output(string Infix) {
    cout << "Infix : " << Infix << endl;
}
