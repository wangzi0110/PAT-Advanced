#include <iostream>
#include <string>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    int c = a + b;
    string num = to_string(c);
    string res;

    for (int i = num.size() - 1, j = 0; i >= 0; i--)
    {
        res = string(1, num[i]) + res;
        j++;

        if (j % 3 == 0 && j && i > 0 && num[i - 1] != '-')
            res = ',' + res;
    }

    cout << res << endl;
    return 0;
}