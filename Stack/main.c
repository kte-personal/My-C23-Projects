// Key Assumptions:
// 2.   x64 linux

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#include <signal.h>

constexpr size_t DEPTH = 1000;
// 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17
//   ^       ^                        ^ 
//   Main    fillStack(DEPTH)         fillStack(0)

// p2 - p1
// Base Case: val - 0 = val

__attribute__((noinline, noclone)) // gcc REALLY want to optimize this away.
                                   // Which is fair, due to recursion destroying memory.
                                   // But that's the exact property we want, in this case.
intptr_t fillStack(volatile void* lastPointer /*Force CPU to write it's register to memory*/, size_t term) {
    intptr_t currentAddr = (intptr_t)(void*)&lastPointer; // Define currentAddr to the local function variable's address.
    intptr_t startAddr = (intptr_t)lastPointer;

    intptr_t diff = currentAddr - startAddr;

    if (term == 0) {
        return diff;
    } else {
        return fillStack(lastPointer, term - 1);
    }
}

void init() {
    stack_t ss = {};
}

int main(int argc, [[maybe_unused]] char* argv[argc + 1]) {
    volatile void* start; 
    start = (volatile void*)&start;

    intptr_t diff = fillStack(start, DEPTH);

    printf("%lld bytes\n", (long long)diff);

    return EXIT_SUCCESS;
}
