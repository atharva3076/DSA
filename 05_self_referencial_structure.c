#include<stdio.h>
#include<string.h>
struct Person{
    int id;
    char name[100];
    struct Person *next; // self-referential structure, a pointer to the same structure type
};

int main(){
    struct Person Student;
    Student.id = 23;
    strcpy(Student.name, "John Doe");

    struct Person Teacher;
    Teacher.id = 65;
    strcpy(Teacher.name, "Jane Smith");

    Student.next = &Teacher; // linking the two structures
    printf("id -> %d\n", Student.next->id); // accessing the id of the next structure
    printf("name -> %s", Student.next->name); // accessing the name of the next structure
}