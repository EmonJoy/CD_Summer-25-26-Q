#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    string s;

    getline(fin, s);

    int left = 0, right = 0;

    while (right <= s.length())
    {
        if (right == s.length() || s[right] == ' ')
        {
            string token = "";

            for (int i = left; i < right; i++)
                token += s[i];

            if (token == "int" || token == "float" || token == "char" || token == "return")
                fout << token << " Keyword" << endl;

            else if (token == "+" || token == "-" || token == "*" || token == "/" || token == "=")
                fout << token << " Operator" << endl;

            else if (token == ";" || token == "," || token == "(" || token == ")" ||
                     token == "{" || token == "}")
                fout << token << " Separator" << endl;

            else if (token != "" && token[0] >= '0' && token[0] <= '9')
                fout << token << " Number" << endl;

            else if (token != "")
                fout << token << " Identifier" << endl;

            left = right + 1;
        }

        right++;
    }

    fin.close();
    fout.close();

    return 0;
}
