#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main() {
    int h, m;
    int pa, cb, pb, ca;
    char c;

    cin >> h >> c >> m;
    pa = 60 * h + m;

    cin >> h >> c >> m;
    cb = 60 * h + m;

    cin >> h >> c >> m;
    pb = 60 * h + m;

    cin >> h >> c >> m;
    ca = 60 * h + m;

    vector<int> ida(3), volta(3);

    ida[0] = (cb - pa - 24*60);
    ida[1] = (cb - pa);
    ida[2] = (cb - pa + 24*60);

    volta[0] = (ca - pb - 24*60);
    volta[1] = (ca - pb);
    volta[2] = (ca - pb + 24*60);

    int t, f, duracao, fuso;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if ((i == 0 && j == 0) ||
                (ida[i] < 0 && volta[j] < 0) ||
                (ida[i] <= -12 * 60 || volta[j] <= -12 * 60) ||
                (ida[i] > 24 * 60 || volta[j] > 24 * 60)
            ) {
                continue;
            }

            f = (ida[i] - volta[j]) / 2;

            if (f > 12 * 60 || f <= -12 * 60)
                continue;
            
            t = ida[i] - f;

            if (t > 12 * 60)
                continue;

            fuso = f;
            duracao = t;
        }
    }

    cout << duracao << " " << fuso / 60 << endl;

    return 0;
}