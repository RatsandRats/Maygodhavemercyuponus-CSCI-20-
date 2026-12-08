#include<iostream>
#include<string>

using std::cout;
using std::endl;
using std::string;

class Nat_arith {
private:
    int left;
    int right;
    int answer;
public:
    Nat_arith();
    Nat_arith(int, int);
    int add(int, int);
    void addition() { answer = add(left, right);
                      return ; }
};

class Z_arith : public Nat_arith {
private:
    int z_left;
    int z_right;
    int z_answer;
public:
    Z_arith();
    Z_arith(int, int);
    void Z_addition() { z_answer = add(z_left, z_right);
                        return ; }
    int sub(int, int);
    void Z_subtraction() { z_answer = sub(z_left, z_right);
                           return ; }
    int mult(int, int);
    void Z_multilication() { z_answer = mult(z_left, z_right);
                             return ;}
    int expo (int, int);
    void Z_expo() { z_answer= expo(z_left, z_right);
                    return ;}
};