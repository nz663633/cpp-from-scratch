// 형변환을 오버로딩

#include <iostream>

using namespace std;

class Cents
{
private:
    int m_cents;

public:
    Cents(int cents = 0)
    {
        m_cents = cents;
    }

    int getCents() { return m_cents; }
    void setCents(int cents) { m_cents = cents; }

    operator int()
    {
        cout << "cast here!" << endl;
        return m_cents;
    }
};

// 달러 변환
class Dollar
{
private:
    int m_dollars = 0;

public:
    Dollar(const int &input) : m_dollars(input) {}

    // Dollar를 Cents로 바꾸는 변환 연산자
    operator Cents()
    {
        return Cents(m_dollars * 100);
    }
};

void printInt(const int &value)
{
    cout << value << endl;
}

int main()
{
    Cents cents(7);
    int value = (int)cents;          // C 스타일
    value = int(cents);              // C++ 스타일
    value = static_cast<int>(cents); // static_cast -> 권장

    printInt(cents);

    cout << "=====" << endl;

    Dollar dol(2);

    Cents cents_2 = dol;

    printInt(cents_2);

    return 0;
}