#include <stdio.h>
#include <stdlib.h>

size_t totalMemoryUsed = 0;

int* allocateMemory(int size) {
    int* array = (int*)malloc(size * sizeof(int));
    if (array == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    totalMemoryUsed = size * sizeof(int);
    return array;
}

int* resizeArray(int* array, int newSize) {
    int* newArray = (int*)realloc(array, newSize * sizeof(int));
    if (newArray == NULL) {
        printf("Memory reallocation failed!\n");
        exit(1);
    }
    totalMemoryUsed = newSize * sizeof(int);
    return newArray;
}

void releaseMemory(int* array) {
    free(array);
    totalMemoryUsed = 0;
}

void showMemoryUsage() {
    printf("Total memory used: %zu bytes\n", totalMemoryUsed);
}

int main() {
    int* array = NULL;
    int size = 0, newSize = 0;
    int choice;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Allocate memory for an array\n");
        printf("2. Resize the array\n");
              printf("3. Release unused memory\n");
        printf("4. Show memory usage\n");
     printf("5. Exit\n");
     printf("Enter your choice: ");
       scanf("%d", &choice);
          switch (choice) {
            case 1:
        printf("Enter the number of elements for the array: ");
            scanf("%d", &size);
                            array = allocateMemory(size);
      printf("Memory allocated for %d elements.\n", size);
                break;
        case 2:
                if (array == NULL) {
                        printf("No array allocated. Please allocate memory first.\n");
          break;
                }
                printf("Enter the new size of the array: ");
                scanf("%d", &newSize);
                array = resizeArray(array, newSize);
                printf("Array resized to %d elements.\n", newSize);
                break;

            case 3:
                if (array == NULL) {
                    printf("No array allocated.\n");
                    break;
                }
                releaseMemory(array);
                printf("Memory released.\n");
                break;

            case 4:
                showMemoryUsage();
                break;

            case 5:
                if (array != NULL) {
                 releaseMemory(array);
             }
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}
