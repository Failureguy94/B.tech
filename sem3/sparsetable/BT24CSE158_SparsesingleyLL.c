#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int row;
    int col;
    int value;
    struct Node* next;
} Node;

Node* createNode(int row, int col, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->row = row;
    newNode->col = col;
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

void insertNodeSorted(Node** head, int row, int col, int value) {
    if (value == 0) return;
    Node* newNode = createNode(row, col, value);
    if (*head == NULL || (*head)->row > row || ((*head)->row == row && (*head)->col > col)) {
        newNode->next = *head;
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != NULL && (temp->next->row < row || (temp->next->row == row && temp->next->col < col))) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void displaySparseMatrix(Node* head) {
    printf("Row\tCol\tValue\n");
    Node* temp = head;
    while (temp != NULL) {
        printf("%d\t%d\t%d\n", temp->row, temp->col, temp->value);
        temp = temp->next;
    }
}
Node* createSparseMatrix() {
    int r, c, v;
    Node* head = NULL;
    printf("Enter row, column and value for each non-zero element (enter -1 -1 -1 to stop):\n");
    while (1) {
        scanf("%d %d %d", &r, &c, &v);
        if (r == -1 && c == -1 && v == -1)
            break;
        if (v != 0)
            insertNodeSorted(&head, r, c, v);
    }
    return head;
}

Node* addSparseMatrices(Node* A, Node* B) {
    Node* result = NULL;
    Node* p = A;
    Node* q = B;

    while (p != NULL && q != NULL) {
        if (p->row < q->row || (p->row == q->row && p->col < q->col)) {
            insertNodeSorted(&result, p->row, p->col, p->value);
            p = p->next;
        } else if (p->row > q->row || (p->row == q->row && p->col > q->col)) {
            insertNodeSorted(&result, q->row, q->col, q->value);
            q = q->next;
        } else {
            int sum = p->value + q->value;
            if (sum != 0)
                insertNodeSorted(&result, p->row, p->col, sum);
            p = p->next;
            q = q->next;
        }
    }
    while (p != NULL) {
        insertNodeSorted(&result, p->row, p->col, p->value);
        p = p->next;
    }

    while (q != NULL) {
        insertNodeSorted(&result, q->row, q->col, q->value);
        q = q->next;
    }
    return result;
}

int main() {
    printf("Create Sparse Matrix A:\n");
    Node* A = createSparseMatrix();

    printf("\nCreate Sparse Matrix B:\n");
    Node* B = createSparseMatrix();

    printf("\nSparse Matrix A:\n");
    displaySparseMatrix(A);

    printf("\nSparse Matrix B:\n");
    displaySparseMatrix(B);

    Node* C = addSparseMatrices(A, B);

    printf("\nResultant Sparse Matrix after Addition:\n");
    displaySparseMatrix(C);

    return 0;
}
