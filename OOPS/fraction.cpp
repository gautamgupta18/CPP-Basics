#include <iostream>
#include <algorithm>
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
void simplyfy(int n , int d)
    {
        for ( int i = 2 ; i <= min(n,d) ; i++)
           if ( n % i == 0 and d % i == 0 ) {
            n = n / i ;
            d = d / i ;
            i -- ;
           }
           cout << endl << n << "/" << d ;
    }
 void simplyfy(Fraction f)
    {
        for ( int i = 2 ; i <= min(f.num,f.den) ; i++)
           if ( f.num % i == 0 and f.den % i == 0 ) {
            f.num = f.num / i ;
            f.den = f.den / i ;
            i -- ;
           }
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