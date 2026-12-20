#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

int FindShortestWordLength(const string& filename)
{
    ifstream file(filename);
    if (!file)
        return -1;

    int minLen = 1000000;
    string word;
    char ch;

    while (file.get(ch))
    {
        if (isalpha(ch) || isdigit(ch))
        {
            word += ch;
        }
        else
        {
            if (!word.empty())
            {
                if ((int)word.size() < minLen)
                    minLen = word.size();
                word.clear();
            }
        }
    }
    if (!word.empty() && (int)word.size() < minLen)
        minLen = word.size();

    file.close();
    return (minLen == 1000000) ? -1 : minLen;
}

int main()
{
    string filename = "t.txt";
    int result = FindShortestWordLength(filename);

    if (result == -1)
        cout << "У файлі немає слів" << endl;
    else
        cout << "Довжина найкоротшого слова: " << result << endl;

    return 0;
}
