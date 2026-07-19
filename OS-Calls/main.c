#include <stdio.h>
#include <stdlib.h>

#include "OpeningFile.c"

int main(int argc, [[maybe_unused]] char* argv[argc + 1]) {
    FILE* file_stream = fopen(FILE_NAME, "r"); // Per Standard. "rb" would be a better choice? But C23 now defines u8 for emojies and such.
    if (file_stream == nullptr) { return EXIT_FAILURE; }

    struct File file = getFile(file_stream);
    printFile(file);

    fclose(file_stream);
    return EXIT_SUCCESS;
}
