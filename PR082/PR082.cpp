#include <iostream> 
#include <string> 

using namespace std;

size_t CntOfWrds(const string s)
{
    int    C = 0;
    size_t len = 0;
    size_t start = 0, finish;

    while ((start = s.find_first_not_of(" ", start)) != -1)
    {
        finish = s.find_first_of(" ", start);

        if (finish == -1)
            finish = s.length();

        len = finish - start;

        if (s[start] == s[finish - 1]) 
            C++;

        start = finish + 1;
    }
    return C;
}

int main()
{
    string str;

    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "count of words with equal tellers on start and end: " << CntOfWrds(str) << endl;

    return 0;
}