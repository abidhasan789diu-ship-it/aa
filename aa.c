#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Patient {
    char name[50];
    int bedNumber;
    int age;
    float height;
    float weight;
    struct Patient *next;
};

int main() {

    struct Patient *p1, *p2, *p3, *head, *temp;

    p1 = (struct Patient *)malloc(sizeof(struct Patient));
    p2 = (struct Patient *)malloc(sizeof(struct Patient));
    p3 = (struct Patient *)malloc(sizeof(struct Patient));

    strcpy(p1->name, "Rahim");
    p1->bedNumber = 101;
    p1->age = 25;
    p1->height = 170.5;
    p1->weight = 65.0;

    strcpy(p2->name, "Karim");
    p2->bedNumber = 102;
    p2->age = 30;
    p2->height = 175.0;
    p2->weight = 70.5;

    strcpy(p3->name, "Sakib");
    p3->bedNumber = 103;
    p3->age = 22;
    p3->height = 168.0;
    p3->weight = 60.0;

    head = p1;

    p1->next = p2;
    p2->next = p3;
    p3->next = NULL;

    temp = head;

    while (temp != NULL) {
        printf("\nPatient Information\n");
        printf("Name       : %s\n", temp->name);
        printf("Bed Number : %d\n", temp->bedNumber);
        printf("Age        : %d\n", temp->age);
        printf("Height     : %.2f cm\n", temp->height);
        printf("Weight     : %.2f kg\n", temp->weight);

        temp = temp->next;
    }

    return 0;
}