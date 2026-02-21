//ƒано л≥терний р€док, €кий м≥стить посл≥довн≥сть символ≥в s0, Е, sn, Е .
// 1. ¬и€снити, чи Ї число ≥ таке, що s≥Ц1 Ц буква УnФ, а s≥+1 Ц буква УoФ.
//2. «ам≥нити кожну тр≥йку символ≥в s≥Ц1, s≥ та s≥ + 1, де символи s≥Ц1 та s≥ + 1 Ї буквами УnФ та
//УoФ в≥дпов≥дно парою з≥рочок У * *Ф.

#define _CRT_SECURE_NO_WARNINGS 
#include <iostream> 
#include <cstring>

using namespace std;

int Count(char* str, int i)
{
    if (strlen(str) < 3) return 0;

    if (str[i] == '\0' || str[i + 1] == '\0' || str[i + 2] == '\0')
        return 0;

    if (str[i] == 'n' && str[i + 2] == 'o')
        return 1 + Count(str, i + 1);
    else
        return Count(str, i + 1);
}

char* Change(char* str, char* tmp, int i, int j)
{
    if (str[i] == '\0')
    {
        tmp[j] = '\0';
        strcpy_s(str, 100, tmp);
        return str;
    }

    if (str[i] == 'n' && str[i + 1] != '\0' && str[i + 2] == 'o')
    {
        tmp[j] = '*';
        tmp[j + 1] = '*';
        return Change(str, tmp, i + 3, j + 2);
    }
    else
    {
        tmp[j] = str[i];
        return Change(str, tmp, i + 1, j + 1);
    }
}

int main()
{
    char str[100];
    cout << "Enter string: ";
    cin.getline(str, 100);

    cout << "Number of 'n' and 'o' pairs: " << Count(str, 0) << endl;

    char tmp[100];
    Change(str, tmp, 0, 0);

    cout << "Modified string: " << str << endl;
    return 0;
}