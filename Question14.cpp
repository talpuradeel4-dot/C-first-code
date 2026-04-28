//Question 14
#include<iostream>
using namespace std;
class Product {
    string productName;
    double price;
    int stock;
public:
    Product(string name,double p,int s) {
        productName = name;
        price = p;
        stock = s;
    }
    void display() const {
        cout<<"Product Name : "<<productName<<endl;
        cout<<"Price        : Rs. "<<price<<endl;
        cout<<"Stock        : "<<stock<<endl;
        cout<<"..............................."<<endl;
    }
    void updatePrice(double newPrice) {
        price = newPrice;
        cout <<"Price updated to: Rs. "<<price<<endl;
    }
    void updateStock(int newStock) {
        stock = newStock;
        cout<<"Stock updated to: "<<stock<<endl;
    }
};
int main() {
    Product p1("Laptop", 57000, 10);
    p1.display();
    p1.updatePrice(60000);
    p1.updateStock(8);
    cout<<endl;
    p1.display();

    const Product p2("Mouse", 1500, 50);
    p2.display();

    return 0;
}
