#include <iostream>
using namespace std;

class shop
{

    int itemid[100];
    int itemprice[100];
    int f;

public:
    void fkozero(void) {  f = 0; }
    void itemiddo(void);
    void itemdikhado(void);
};

void shop ::itemiddo(void)
{

    cout << "item ki id do" << f + 1 << endl;
    cin >> itemid[f];
    cout << "item ki price do" << endl;
    cin >> itemprice[f];
    f++;
}

void shop ::itemdikhado(void)
{

    for (int i=0; i < f; i++)
    {
        cout << "the id is" << itemid[i] << "the price is" << itemprice[i] << endl;
    }
}
int main()
{
    shop dudu;
    dudu.fkozero();
    dudu.itemiddo();
    dudu.itemiddo();
    dudu.itemiddo();
 dudu.itemdikhado();

    return 0;
}
