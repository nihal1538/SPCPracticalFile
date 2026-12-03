#include <stdio.h>

struct SampleStruct {
    int id;
    float score;
    char grade;
};

union SampleUnion {
    int id;
    float score;
    char grade;
};

int main() {
    printf("Size of Structure : %zu bytes\n", sizeof(struct SampleStruct));
    printf("Size of Union     : %zu bytes\n", sizeof(union SampleUnion));
    return 0;
}
