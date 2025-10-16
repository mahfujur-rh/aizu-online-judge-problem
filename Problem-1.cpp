//https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_2_B

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b,c;
    cin >> a >> b>>c;
    if (a < b && b<c)        // a <b <c --- 1 3 4-- Yes -- 3 2 1 --No
                            // a<b--b<c--t&t=t
    {
        cout << "Yes" << endl;
    }
    else
        cout << "No" << endl;

    return 0;
}
