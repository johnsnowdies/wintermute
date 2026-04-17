#include <iostream>

void swap(int& x, int& y){
    int t = x;
    x = y;
    y = t;
}

int main(){
    int x = 5;
    int y = 3;

    std::cout << "x_addr=" << &x << " y_addr=" << &y << "\n";
    std::cout << "x=" << x << " y="<<y <<"\n";
    swap(x,y);
    std::cout << "x=" << x << " y="<<y <<"\n";;
    std::cout << "x_addr=" << &x << " y_addr=" << &y <<"\n";;

}