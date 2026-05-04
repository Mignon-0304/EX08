#include "Class.h"
#include <iostream>
#include <string>
using namespace std;

/*
        ____
 ______/_
/~~~~~/~~\
 |---/--|
 |oo/ U |
 |o/oo  U
 | ooeoo|
 |______|

 _____.__
[________]
 |      | )
 |======| {black}
 | HOT! | 
 |______|

  ______
 /__|___\
|        |
|  milk  |
|________|

  _._._..__.
 (.___.___._)
 ####uUUu####
 w~wWw~wW~w~W
 (__________)

  _._._..__.
 (.___.___._)
 ############
 [___(__)___]
 w~wWw~wW~w~W
 (__________)

  _._._..__.
 (.___.___._)
 [_uU(U_)Uu_]
 w~wWw~wW~w~W
 (__________)

*/

int drink::BubbleStock = 50;
int drink::TeaStock = 100;
int drink::MilkStock = 100;

int burger::BeefStock = 5;
int burger::PorkStock = 5;
int burger::EggStock = 15;

bool drink::checkStock(){
    if(BubbleUsage){
        if(BubbleStock<BubbleUsage) return false;
    }
    if(TeaUsage){
        if(TeaStock<TeaUsage) return false;
    }
    if(MilkUsage){
        if(MilkStock<MilkUsage) return false;
    }
    return true;
}

bool drink::make(){
    if(checkStock()){
        BubbleStock-=BubbleUsage;
        TeaStock-=TeaUsage;
        MilkStock-=MilkUsage;
        return true;
    }
    cout << "因材料不足，無法提供 " << this->name << '\n';
    return false;
}

void bubble_tea::output(){
    cout
    << "        ____\n"
    << " ______/_\n"
    << "/~~~~~/~~\\\n"
    << " |---/--|\n"
    << " |oo/ U |\n"
    << " |o/oo  U\n"
    << " | ooeoo|\n"
    << " |______|\n";
}

void black_tea::output(){
    cout
    << " _____.__\n"
    << "[________]\n"
    << " |      | )\n"
    << " |======| {black}\n"
    << " | HOT! |\n"
    << " |______|\n";
}

void milk::output(){
    cout
    << "  ______\n"
    << " /__|___\\\n"
    << "|        |\n"
    << "|  milk  |\n"
    << "|________|\n";
}

bool burger::make(){
    if(name=="牛肉蛋堡" && !checkBeef()){
        cout << "因材料不足，無法提供 " << this->name << '\n';
        return false;
    }
    if(name=="牛肉蛋堡") BeefStock--;
    else if(name=="豬肉蛋堡" && !checkPork()){
        cout << "因材料不足，無法提供 " << this->name << '\n';
        return false;
    }
    else if(name=="豬肉蛋堡") PorkStock--;
    else if(name=="素堡" && EggStock==0){
        cout << "因材料不足，無法提供 " << this->name << '\n';
        return false;
    }
    else if(name=="素堡") EggStock--;
    customize();
    return true;
}

void burger::customize(){
    cout << "請確認您的 " << this->name <<" 是否需要美乃滋、加蛋、生菜：\n需要按1,不需要按0(範例: 0 1 0): ";
    cin >> MCE[0] >> MCE[1] >> MCE[2];
    if(MCE[1]){
        if(!EggStock){
            cout << "蛋不足,自動取消加蛋\n";
            MCE[1]=0;
        }
    }
    appearance.push_back(" _._._..__.");
    appearance.push_back("(.___.___._)");
    if(MCE[0] && this->name!="素堡") appearance.push_back("####uUUu####");
    else if(this->name!="素堡") appearance.push_back("############");
    if(MCE[1] && name!="素堡" || name=="素堡" && !MCE[0]) appearance.push_back("[___(__)___]");
    else if(name=="素堡") appearance.push_back("[_uU(U_)Uu_]");
    if(name=="素堡" && MCE[1]) appearance.push_back("[___(__)___]");
    if(MCE[2]) appearance.push_back("w~wWw~wW~w~W");
    appearance.push_back("(__________)");
    //素堡不管怎樣會有一顆蛋！
}

void burger::output(){
    for(size_t i=0;i<appearance.size();i++) cout << appearance[i] << '\n';
}