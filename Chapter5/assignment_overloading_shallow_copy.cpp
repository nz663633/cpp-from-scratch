// 대입 연산자 오버로딩 - 얕은 복사

#include <iostream>
#include <cassert>
#include <cstring>

using namespace std;

class MyString
{
// private
public:
    char *m_data = nullptr;
    int m_length = 0;

public:
    MyString(const char *source = "")
    {
        assert(source); // source는 nullptr일 수 없다

        m_length = strlen(source) + 1;
        m_data = new char[m_length];

        for (int i = 0; i < m_length; ++i)
            m_data[i] = source[i];

        m_data[m_length - 1] = '\0';
    }

    ~MyString()
    {
        delete[] m_data;
    }

    char *getString() { return m_data; }
    int getLength() { return m_length; }
};

int main()
{

    MyString hello("Hello");

    cout << (int *)hello.m_data << endl;

    // cout은 char*를 받으면 메모리 주소가 아니라
    // 널 문자('\0')를 만날 때까지 문자열로 출력
    cout << hello.getString() << endl;

    {
        MyString copy = hello;

        // m_data는 포인터이므로 주소값만 복사됨 (문자열 내용 X)
        cout << (int *)copy.m_data << endl;
        cout << copy.getString() << endl;
    }

    // 해제된 메모리 읽음
    cout << hello.getString() << endl;

    return 0;
}