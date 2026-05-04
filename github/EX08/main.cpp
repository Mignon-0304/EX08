#include "Class.h"
#include <iostream>
#include <string>

using namespace std;

int main(){
    vector <Orderable*> orders;
    cout << "菜單：\n-漢堡-\n"
    << "1 牛肉蛋堡\n2 豬肉蛋堡\n3 素堡\n";
    cout << "-飲料-\n4 珍珠鮮奶茶\n5 熱紅茶\n6 鮮奶\n";
    cout << "請輸入欲點之品項號碼,數字間一個空白間隔,並以0結尾: ";

    int order;
    while(cin >> order){
        if(order<0 || order>6){
            cout << "已跳過錯誤字符\n";
            continue;
        }
        if(order==0) break;
        switch(order){
            case 1:
            orders.push_back(new burger("牛肉蛋堡"));
            break;

            case 2:
            orders.push_back(new burger("豬肉蛋堡"));
            break;

            case 3:
            orders.push_back(new burger("素堡"));
            break;

            case 4:
            orders.push_back(new bubble_tea());
            break;

            case 5:
            orders.push_back(new black_tea());
            break;

            case 6:
            orders.push_back(new milk());
            break;
        }
    }
    for(size_t i=0;i<orders.size();i++){
        if(orders[i]->make()) orders[i]->output();
        cout << "----------------\n";
    }
    for(size_t i=0;i<orders.size();i++){
        delete orders[i];
    }
    cout << "已製作完成您的全部餐點！用餐愉快！\n";
    return 0;
}