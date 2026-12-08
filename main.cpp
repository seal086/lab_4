#include <QCoreApplication>
#include <time.h>
#include <stdlib.h>
#include <stdio.h>

struct Node {
    int value;
    Node* next;
};
void pushback(struct Node **head, int value) {
    struct Node *new_node = (Node*)malloc(sizeof(struct Node));

    printf("Current value to add to back of list - %d\n", value);
    if (new_node != NULL) {
        new_node->value = value;
        new_node->next = NULL;
        if (*head == NULL) {
            *head = new_node;
        } else {
            struct Node *current = *head;
            while (current->next != NULL) {
                current = current->next;

            }
            current->next = new_node;
        }
    }
}
void printlistandclean(struct Node **head) {
    if (*head != NULL) {
        struct Node *current_node = *head;
        while (current_node) {
            printf("%d, ", current_node->value);
            struct Node *next_node = current_node->next;
            free(current_node);
            current_node = next_node;
        }
        *head = NULL;
    }
}
void InsertionSort(struct Node **head) {
    if (*head != NULL) {
        struct Node *last_node = *head;
        while (last_node->next != NULL) {
            struct Node *current_node = last_node->next;
            if (current_node->value<last_node->value) {
                bool find = false;
                int last_value = NULL;
                int current_value = NULL;
                struct Node *current_place = *head;
                while (current_place!=current_node) {
                    if ((current_place->value > current_node->value) && last_value == NULL) {
                        last_value = current_place->value;
                        current_place->value = current_node->value;
                    } else {
                        if (last_value) {
                            current_value = current_place->value;
                            current_place->value = last_value;
                            last_value = current_value;
                        }
                    }
                    current_place = current_place->next;
                }
            }
        }
    }

}
int main(int argc, char *argv[])
{
    srand(time(NULL));
    int size, type;
    struct Node *head = NULL;

    printf("Input size and type of List \n");
    scanf("%d %d", &size, &type);

    for (int i=0; i<size; i++) {
        pushback(&head, rand()%10);
    }
    InsertionSort(&head);
    printlistandclean(&head);

}
