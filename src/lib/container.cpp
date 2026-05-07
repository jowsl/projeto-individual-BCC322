#include <assert.h>
#include "../handsOn/include/container.h"

using namespace std;

long unsigned int fat(int n){
    long unsigned int fat = 1;

    for (int i = 1; i <= n; i++) {
        fat = fat * i;
    }
    return fat;
}
