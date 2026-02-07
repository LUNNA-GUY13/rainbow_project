#include <stdlib.h>
void* allocate_universe(int size) {
    return malloc(size * sizeof(int));
}
