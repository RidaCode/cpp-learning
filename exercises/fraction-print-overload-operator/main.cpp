#include <iostream>
#include <numeric>

struct Fraction {
    int numerator {};
    int denominator {1};

    friend std::ostream& operator<<(std::ostream& out, const Fraction& f);

    friend Fraction operator*(const Fraction& a, const Fraction& b);
    friend Fraction operator*(const Fraction& a, int v);
    friend Fraction operator*(int v, const Fraction& a);

    void print() const
    {
        std::cout << *this << std::endl;
    };
};

std::ostream& operator<<(std::ostream& out, const Fraction& f)
{
    out << f.numerator << '/' << f.denominator;
    return out;
};

Fraction operator*(const Fraction& a, const Fraction& b)
{
    auto gcd {
        std::gcd(a.numerator * b.numerator, a.denominator * b.denominator)
    };

    return {
        (a.numerator * b.numerator) / gcd, (a.denominator * b.denominator) / gcd
    };
};

Fraction operator*(const Fraction& a, int v)
{
    auto gcd {std::gcd(a.numerator * v, a.denominator)};

    return {a.numerator * v / gcd, a.denominator / gcd};
};

Fraction operator*(int v, const Fraction& a)
{
    auto gcd {std::gcd(a.numerator * v, a.denominator)};
    return {a.numerator * v / gcd, a.denominator / gcd};
};

int main()
{
    Fraction f1 {2, 5};
    f1.print();

    Fraction f2 {3, 8};
    f2.print();

    Fraction f3 {f1 * f2};
    f3.print();

    Fraction f4 {f1 * 2};
    f4.print();

    Fraction f5 {2 * f2};
    f5.print();

    Fraction f6 {Fraction {1, 2} * Fraction {2, 3} * Fraction {3, 4}};
    f6.print();

    Fraction f7 {0, 6};
    f7.print();

    return 0;
}
