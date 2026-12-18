#include <iostream>
using namespace std ;
class Fraction {
    public:
    int num , den ;
    Fraction(int num , int den ) {
        this -> num = num ;
        this -> den = den ;
    }
    Fraction(){}
};
int HCF( int a , int b ) 
{
    if ( a == 0)  return b ;
    return HCF( b % a , a) ;
}
void simplyfy(int n , int d)
    {
        int hcf = HCF( n , d ) ;
        n = n / hcf ;
        d = d / hcf ;
        cout << endl << n << "/" << d ;
    }
 void simplyfy(Fraction& f)
    {
        int hcf = HCF(f.num , f.den ) ;
        f.num /= hcf ;
        f.den /= hcf ;
        cout << endl << f.num << "/" << f.den ;
    }
void print(Fraction f) {
    cout << endl << f.num << "/" << f.den ;
}
void sum(Fraction &f , Fraction &s) {
        simplyfy( f.num * s.den + s.num * f.den  , f.den * s.den) ;
    }
void multiply(Fraction &f1 , Fraction &f2) {
        simplyfy( f1.num * f2.num , f1.den * f2.den) ;
    }
int main()
{
    // Fraction f1( 3,8) , f2 ( 5, 6) ;
    // sum ( f1, f2) ;
    // multiply( f1, f2);
    Fraction f3(42, 54) ;
    simplyfy( f3) ;
    simplyfy(42, 54) ;
 } 