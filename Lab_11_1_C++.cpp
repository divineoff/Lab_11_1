#include <fstream>
#include <iostream>
#include <string>

int countAbcCpp(const std::string& fname)
{
    std::ifstream fin(fname);
    if (!fin.is_open())
    {
        return -1;
    }

    int count = 0;
    int state = 0; // 0 — початковий стан, 1 — було 'a', 2 — було "ab"
    char ch;

    while (fin.get(ch))
    {
        if (ch == 'a')
        {
            state = 1;
        }
        else if (ch == 'b' && state == 1)
        {
            state = 2;
        }
        else if (ch == 'c' && state == 2)
        {
            ++count;
            state = 0;
        }
        else
        {
            state = 0;
        }
    }

    return count;
}

int main()
{
    std::string filename;
    std::cout << "Input filename: ";
    if (!(std::cin >> filename))
    {
        return 1;
    }

    int result = countAbcCpp(filename);
    if (result < 0)
    {
        std::cerr << "Error: failed to open file \"" << filename << "\"\n";
        return 1;
    }

    std::cout << "Number of occurrences of group \"abc\": " << result << "\n";
    return 0;
}