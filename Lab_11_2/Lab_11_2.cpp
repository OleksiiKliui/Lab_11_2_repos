#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

string readFileContent(const string& fileName)
{
    ifstream fin(fileName);
    if (!fin.is_open())
        return ""; 

    string content((istreambuf_iterator<char>(fin)),
        istreambuf_iterator<char>());

    return content;
}

bool isWordStartingWithB(const string& word)
{
    if (word.empty())
        return false;

    return (word[0] == 'b' || word[0] == 'B');
}

int countWordsStartingWithB(const string& text)
{
    int count = 0;
    string word;

    for (size_t i = 0; i < text.size(); i++)
    {
        if (!isspace(text[i]))
        {
            word += text[i];
        }
        else
        {
            if (isWordStartingWithB(word))
                count++;

            word.clear();
        }
    }

    if (isWordStartingWithB(word))
        count++;

    return count;
}

int main()
{
    string fileName;

    cout << "Enter the name of the existing text file: ";
    getline(cin, fileName);

    string text = readFileContent(fileName);

    if (text.empty())
    {
        cout << "Error: Cannot open file or file is empty." << endl;
        return 0;
    }

    int result = countWordsStartingWithB(text);

    cout << "Number of words starting with 'b': " << result << endl;

    return 0;
}
