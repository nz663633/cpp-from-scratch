// 변환 생성자
// explicit, delete -> 의도하지 않은 타입 변환을 막는다

#include <iostream>
#include <cassert>

using namespace std;

class Fraction
{
private:
    int m_numerator;
    int m_denominator;

public:
    // 특정 버전 호출 금지
    // char를 받는 생성자는 존재하지만 강제로 막음
    Fraction(char) = delete;

    // 해당 생성자는 explicit으로 인해 명시적으로 호출할 때만 쓰임
    explicit Fraction(int num = 0, int den = 1)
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

void doSomething(Fraction frac)
{
    cout << frac << endl;
}

int main()
{
    Fraction frac(7);

    // Fraction(char)가 delete되어 있어서 컴파일 에러
    // Fraction frac2('c');

    // explicit 때문에 int → Fraction 암시적 변환이 막혀서 컴파일 에러
    // doSomething(7);

    // 암시적인 타입 변환
    doSomething(Fraction(7));

    return 0;
}