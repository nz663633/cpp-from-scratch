// 복사 생성자, 복사 초기화, RVO

#include <iostream>
#include <cassert>

using namespace std;

class Fraction
{
private:
    int m_numerator;
    int m_denominator;

public:
    Fraction(int num = 0, int den = 1)
        : m_numerator(num), m_denominator(den) // 멤버 초기화
    {
        assert(den != 0); // 분모가 0일 때 프로그램 정지
    }

    Fraction(const Fraction &fraction) // copy constructor
        : m_numerator(fraction.m_numerator), m_denominator(fraction.m_denominator)
    {
        cout << "Copy constructor called" << endl;
    }

    friend ostream &operator<<(ostream &out, const Fraction &f)
    {
        out << f.m_numerator << " / " << f.m_denominator << endl;
        return out;
    }
};

Fraction doSomething()
{
    Fraction temp(1, 2);
    cout << &temp << endl;

    return temp;
}

int main()
{
    Fraction frac(3, 5);

    Fraction fr_copy(frac);

    // 이름 없는 임시 객체를 새 객체로 초기화할 때 복사 생략
    Fraction fr_copy2(Fraction(3, 10));

    cout << frac << " " << fr_copy << " " << fr_copy2;

    cout << "=====" << endl;

    Fraction result = doSomething();

    // temp와 result의 주소가 같기 때문에 복사할 필요 X
    cout << &result << endl;
    cout << result << endl;

    return 0;
}