#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct Product
{
    string name;
    int price;
    int stock;
};
    void addP(vector<Product>& product){
    string name; 
    int price,stock;
    cout<<"Name Product : ";
    cin>>name;
    cout<<"Price Product : ";
    cin>>price;
    cout<<"Stock : ";
    cin>>stock;
    product.push_back({name,price,stock});
    cout << "Product added:"<<endl;
}
void showP(const vector<Product>& product) {
    for (const Product& pro : product) {
        cout << "Product name : " << pro.name << " Price : " << pro.price<<", Stock : "<<pro.stock << '\n';
    }
}
void searchP(const vector<Product>& product){
    int check;
    cout<<"Search Product at : ";
    cin>>check;
    check -= 1;
    if (check >= 0 && check < product.size()) { // ตรวจสอบว่า index อยู่ในช่วงที่ถูกต้อง
        const Product& pro = product[check];
        cout << "Product name : " << pro.name << " Price : " << pro.price<<", Stock : "<<pro.stock << '\n';
    } else {
        cout << "Invalid product number!" << endl;
    }
}

void editP(vector<Product>& product){
     int check;
    cout<<"Edit Product at : ";
    cin>>check;
    check -= 1;
    if (check >= 0 && check < product.size()) { 
        Product& pro = product[check];
        cout<<"How Much : ";
        cin>>pro.price;
    }
}

void deleteP(vector<Product>& product){
     int check;
    cout<<"Delte Product at : ";
    cin>>check;
    check -= 1;
    if (check >= 0 && check < product.size()) {
        product.erase(product.begin() + check);
    }
}
int main() {
    vector<Product> product; // เก็บข้อมูลสินค้
    int menu;
        cout<<"===Store management system==="<<endl;
do {
    cout<<"1. Add new Product"<<endl;
    cout<<"2. Show all Product"<<endl;
    cout<<"3. Search Product"<<endl;
    cout<<"4. Edit Product"<<endl;
    cout<<"5. Delete Product"<<endl;
    cout<<"6. End"<<endl;
        cin>>menu;
         switch (menu) 
         {
            case 1: addP(product);
            break;
            case 2: showP(product);
            break;
            case 3: searchP(product);            
            break;
            case 4: editP(product);
            break;
            case 5: deleteP(product);
            break; 
         }
    }  while (menu !=6);
    
        return 0;
}