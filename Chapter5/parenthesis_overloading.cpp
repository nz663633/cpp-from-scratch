// 괄호 연산자 오버로딩

#include <iostream>

using namespace std;

class Accumulator
{
private:
    int m_counter = 0;

public:
    int operator()(int i) { return (m_counter += i); }
};

int main()
{
    Accumulator acc;         // functor
    cout << acc(10) << endl; // acc는 객체지만 함수처럼 호출
    cout << acc(20) << endl;

    return 0;
}