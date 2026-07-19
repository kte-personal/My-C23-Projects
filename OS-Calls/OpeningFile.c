#include <stdio.h>
#include <stdlib.h>
#include <string.h>

constexpr char FILE_NAME[] = "./hello.txt";

constexpr size_t MAGIC_NUMBER = 1024 * 100; // 100 KB

struct File {
    const size_t size;
    char data[MAGIC_NUMBER]; // Would really like this to be const on both the object value and the reference value.
};

size_t getFileSize(FILE* file_stream) {
    if (file_stream == nullptr) { return 0; }

    // Set stream-pointer to the last character of the File.
    fseek(file_stream, 0, SEEK_END);

    // Get the "stack-pointer" of the stream-pointer's location
    long size = ftell(file_stream);

    rewind(file_stream);

    if (size == -1) { return 0; } // Over 2 GB is not supported. I'll check cppreference if there is a better Standard Alternative.

    return (size_t)size;
}

constexpr struct File EMPTY_FILE = {};

struct File getFile(FILE* file_stream) {
    if (file_stream == nullptr) { return EMPTY_FILE; }
    
    size_t file_size = getFileSize(file_stream);
    if (file_size == 0) { return EMPTY_FILE; }
    if (file_size >= MAGIC_NUMBER) { return EMPTY_FILE; }
    
    char data[file_size]; // VLA, sue me. I like it.

    for (size_t i = 0; i < file_size; ++i) { // Not i <=, to ingore EOF
        data[i] = fgetc(file_stream); // int to char casting. Is valid, due to ignoring EOF (-1)
    }
    data[file_size - 1] = '\0'; // "Implementation defined." by POSIX Standards 
                                // Most Text-Editors insert a \n at the end. I don't like that. 
                                // But will be deleting data if we do something like $echo "Hello, Text!" >> FILE_NAME

    struct File file = {
        .size = file_size,
        // Fun fact for file.data. There will always be atleast one \0 at the end, due to file_size >= MAGIC_NUMBER.
    };

    memcpy(file.data, data, file_size);

    return file;
}

void printFile(const struct File file) {
    printf("File Size: %zu\nContents: %s\n", file.size, file.data);
}
