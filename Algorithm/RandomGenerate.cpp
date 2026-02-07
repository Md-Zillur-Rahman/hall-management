#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
   srand(5);
    for (int i = 0; i < 5; i++)
        cout << rand() % 10 << " ";
}
