
#ifndef CLASS_H
#define CLASS_H

#include <iostream>
#include <string>

class Orderable{
    public:
    virtual bool make()=0;
    virtual void output()=0;
    virtual ~Orderable() = default;
};

class drink: public Orderable{
    static int BubbleStock;
    static int TeaStock;
    static int MilkStock;
    int BubbleUsage;
    int TeaUsage;
    int MilkUsage;
    std::string name;
    bool checkStock();

    public:
    drink(std::string _name, int b, int t, int m){
        name = _name;
        BubbleUsage = b;
        TeaUsage = t;
        MilkUsage = m;
    }
    bool make() override;
    void output() override =0;
};


class burger: public Orderable{

    protected:
    static int BeefStock;
    static int PorkStock;
    static int EggStock;
    bool MCE[3]={1,1,1};
    std::string name;
    std::vector <std::string>appearance;
    void customize();

    public:
    burger(std::string _name){name = _name;}
    bool make() override;
    bool checkBeef(){return BeefStock;}
    bool checkPork(){return PorkStock;}
    bool checkEgg(){return EggStock;}
    void output() override;
};




class bubble_tea: public drink{
    public:
    bubble_tea():drink("珍珠奶茶", 8, 10, 8){};
    void output() override;
};

class black_tea: public drink{
    public:
    black_tea():drink("紅茶", 0, 20, 0){};
    void output() override;
};

class milk: public drink{
    public:
    milk():drink("鮮奶", 0, 0, 20){};
    void output() override;
};

#endif