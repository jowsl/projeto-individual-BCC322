#include <iostream>
#include <assert.h>
#include "lib/container.cpp"

using namespace std;

int main(int argc, char* argv[]) {

    cout << "Iniciando... " << endl;

    assert(fat(5) == 120);

    return 0;
}