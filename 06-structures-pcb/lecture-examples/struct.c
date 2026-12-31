# include <stdio.h>

// Blueprint of the student record
struct Student {
    int id;             // 4 Bytes
    char grade;         // 1 Byte. The compiler adds 3 bytes of padding.
};

int main() {
    // Create and initialize an instance of the struct
    struct Student s1 = {101, 'A'};

    // Read and write operations
    printf ("--- Student 1 details --- \n");
    printf ("ID: %d\n", s1.id);
    printf ("Grade: %c\n", s1.grade);

    // Memory architecture proof
    printf ("Size of int id: %lu bytes\n", sizeof(s1.id));
    printf ("Size of char grade: %lu byte\n", sizeof(s1.grade));

    // Sum of variables 4 + 1 + 3 = 8 bytes
    printf ("Total struct size: %lu bytes\n", sizeof(s1));

    return 0;
}