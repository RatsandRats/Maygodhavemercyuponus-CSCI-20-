#include<iostream>
#include<string>

using std::cout;
using std::endl;
using std::string;

//Base
class SpaceMarine {
private:
char paint; //What color is the armor?
int rank; //What is the marines rank?
string faction; //What chapter are they with?
protected:
public:
SpaceMarine(); //default constructor of base class
SpaceMarine(char c, int x, string n);
bool samePaint (SpaceMarine a, SpaceMarine b); //public base function
bool sameFaction (SpaceMarine a, SpaceMarine b); //public base function
};

//Derived
class PrimarisMarine : private SpaceMarine {
private:
string armor; //what mark of armor does our marine wear?
protected:
public:
PrimarisMarine (); //default constructor of derived class
PrimarisMarine (char c, int x, string n, string y);
bool sameArmor (PrimarisMarine a, PrimarisMarine b); //public function from derived class
bool sameRank(PrimarisMarine a, PrimarisMarine b); //public function from base class
};

int main(){
return 0;
}