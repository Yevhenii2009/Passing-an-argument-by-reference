#include <istream>
#include "arguments.h"

//Example of reset value by reference
void reset(int& i)
{
	i = 0;
}

// Using Reference Parameters to Return Additional Information

string::size_type find_char(
    const string& s,
    char c,
    string::size_type& occurs)
{
    auto ret = s.size();

    occurs = 0;

    for (decltype(ret) i = 0; i != s.size(); ++i)
    {
        if (s[i] == c)
        {
            if (ret == s.size())
                ret = i;

            ++occurs;
        }
    }

    return ret;
}

void swapNumbers(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void f(int x)
{
    x = 100;
}

void fa(int& x)
{
    x = 100;
}
