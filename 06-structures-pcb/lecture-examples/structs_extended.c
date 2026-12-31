#include <stdio.h>

struct Student {
    int id;
    char name[50];
    char address[100];
    char grade;
    float marks;
};

int main() {

    // Initialize 10 students
    struct Student s1 = {101, "Ram", "Kathmandu", 'A', 85.5};
    struct Student s2 = {102, "Shyam", "Pokhara", 'B', 75.0};
    struct Student s3 = {103, "Hari", "Biratnagar", 'A', 90.5};
    struct Student s4 = {104, "Sita", "Jhapa", 'B', 78.5};
    struct Student s5 = {105, "Gita", "Lalitpur", 'A', 88.0};
    struct Student s6 = {106, "Rita", "Bhaktapur", 'C', 65.5};
    struct Student s7 = {107, "Krishna", "Chitwan", 'B', 72.0};
    struct Student s8 = {108, "Bikash", "Butwal", 'A', 92.0};
    struct Student s9 = {109, "Anish", "Dharan", 'B', 80.5};
    struct Student s10 = {110, "Nisha", "Damak", 'A', 95.0};

    // Student 1
    printf("\n---- Student 1 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s1.id, s1.name, s1.address, s1.grade, s1.marks);

    // Student 2
    printf("\n---- Student 2 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s2.id, s2.name, s2.address, s2.grade, s2.marks);

    // Student 3
    printf("\n---- Student 3 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s3.id, s3.name, s3.address, s3.grade, s3.marks);

    // Student 4
    printf("\n---- Student 4 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s4.id, s4.name, s4.address, s4.grade, s4.marks);

    // Student 5
    printf("\n---- Student 5 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s5.id, s5.name, s5.address, s5.grade, s5.marks);

    // Student 6
    printf("\n---- Student 6 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s6.id, s6.name, s6.address, s6.grade, s6.marks);

    // Student 7
    printf("\n---- Student 7 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s7.id, s7.name, s7.address, s7.grade, s7.marks);

    // Student 8
    printf("\n---- Student 8 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s8.id, s8.name, s8.address, s8.grade, s8.marks);

    // Student 9
    printf("\n---- Student 9 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s9.id, s9.name, s9.address, s9.grade, s9.marks);

    // Student 10
    printf("\n---- Student 10 Details ----\n");
    printf("ID: %d\nName: %s\nAddress: %s\nGrade: %c\nMarks: %.2f\n",
    s10.id, s10.name, s10.address, s10.grade, s10.marks);

    // Memory size
    printf("\n---- Memory Size ----\n");
    printf("Size of int: %lu bytes\n", sizeof(s1.id));
    printf("Size of char: %lu bytes\n", sizeof(s1.grade));
    printf("Size of float: %lu bytes\n", sizeof(s1.marks));
    printf("Total Struct Size: %lu bytes\n", sizeof(s1));

    return 0;
}
