#include <iostream>
using namespace std;
int main()
{
    int Totalsecond, hr, min, remsecond, second;
    cout << "enter the Totalsecond" << endl;
    cin >> Totalsecond;
    hr = Totalsecond / 3600;
    remsecond = Totalsecond % 3600;
    min = remsecond / 60;
    second = remsecond % 60;
    cout << hr << ":" << min << ":" << second << endl;
    return 0;
}