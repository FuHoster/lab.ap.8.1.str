#include <iostream>
#include <string>
using namespace std;

void countString(const string& s, int cnt[5]) {
    string keys = "BASIC";

    for (int i = 0; i < 5; i++) {
        cnt[i] = 0;

        size_t pos = s.find(keys[i]);
        while (pos != string::npos) {
            cnt[i]++;
            pos = s.find(keys[i], pos + 1);
        }
    }
}

string replaceString(string s) {
    string from = "BASIC";
    string to = "Delphi";

    size_t pos = s.find(from);
    while (pos != string::npos) {
        s.replace(pos, from.length(), to);
        pos = s.find(from, pos + to.length());
    }
    return s;
}

int main() {
    string s = "BASIC is older than BASIC but BASIC was popular";

    int cnt[5];
    countString(s, cnt);

    cout << "pidrakhunok metodom string:" << endl;
    cout << "B=" << cnt[0] << " A=" << cnt[1] << " S=" << cnt[2]
        << " I=" << cnt[3] << " C=" << cnt[4] << endl;

    cout << "zamina string:" << endl;
    cout << replaceString(s) << endl;

    return 0;
}
