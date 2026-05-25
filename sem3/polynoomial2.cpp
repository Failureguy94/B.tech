#include <stdio.h>
#include <stdlib.h>
#include<iostream>
typedef struct Node {
    int coeff;
    int exp;
    struct Node* next;
} Node;
Node* createNode(int coeff, int exp) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;
    return newNode;
}
void insert(Node** poly, int coeff, int exp) {
    Node* newNode = createNode(coeff, exp);
    if (*poly == NULL || (*poly)->exp < exp) {
        newNode->next = *poly;
        *poly = newNode;
    } 
    else {
        Node* temp = *poly;
        while (temp->next != NULL && temp->next->exp > exp) {// temp 5 >4   5 4 2 1  3 -> 
            temp = temp->next;
        }
        if (temp->next != NULL && temp->next->exp == exp) {
            temp->next->coeff += coeff;
            free(newNode);
            if (temp->next->coeff == 0) {
                Node* del = temp->next;
                temp->next = del->next;
                free(del);
            }
        } else {
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }//  4xy 1 1// x1y1    xy 
}
Node* multiply(Node* poly1, Node* poly2) {
    Node* result = NULL;

    for (Node* ptr1 = poly1; ptr1 != NULL; ptr1 = ptr1->next) {
        for (Node* ptr2 = poly2; ptr2 != NULL; ptr2 = ptr2->next) {
            int coeffProduct = ptr1->coeff * ptr2->coeff;
            int expSum = ptr1->exp + ptr2->exp;
            insert(&result, coeffProduct, expSum);
        }
    }

    return result;
}
Node* addPolynomials(Node* poly1, Node* poly2) {
    Node* result = NULL;
    while (poly1 != NULL && poly2 != NULL) {
        if (poly1->exp > poly2->exp) {
            insert(&result, poly1->coeff, poly1->exp);
            poly1 = poly1->next;
        } else if (poly1->exp < poly2->exp) {
            insert(&result, poly2->coeff, poly2->exp);
            poly2 = poly2->next;
        } else {
            int sum = poly1->coeff + poly2->coeff;
            if (sum != 0)
                insert(&result, sum, poly1->exp);
            poly1 = poly1->next;
            poly2 = poly2->next;
        }
    }
    while (poly1 != NULL) {
        insert(&result, poly1->coeff, poly1->exp);
        poly1 = poly1->next;
    }

    while (poly2 != NULL) {
        insert(&result, poly2->coeff, poly2->exp);
        poly2 = poly2->next;
    }

    return result;
}
void display(Node* poly) {
    if (poly == NULL) {
        printf("0\n");
        return;
    }

    while (poly != NULL) {
        printf("%dx^%d", poly->coeff, poly->exp);
        poly = poly->next;
        if (poly != NULL && poly->coeff >= 0)
            printf(" + ");
    }
    printf("\n");
}
void free(Node* poly) {
    while (poly != NULL) {
        Node* temp = poly;
        poly = poly->next;
        free(temp);
    }
}

int main() {
    Node* poly1 = NULL;
    Node* poly2 = NULL;
    int n1, n2;
    int coeff, exp;
    printf("Enter number of terms in Polynomial A: ");
    scanf("%d", &n1);
    printf("Enter terms in the format <coefficient exponent> (e.g., 3 2 for 3x^2):\n");
    for (int i = 0; i < n1; ++i) {
        scanf("%d %d", &coeff, &exp);
        insert(&poly1, coeff, exp);
    }
    printf("Enter number of terms in Polynomial B: ");
    scanf("%d", &n2);
    printf("Enter terms in the format <coefficient exponent> (e.g., 4 2 for 4x^2):\n");
    for (int i = 0; i < n2; ++i) {
        scanf("%d %d", &coeff, &exp);
        insert(&poly2, coeff, exp);
    }

    printf("\nPolynomial A: ");
    display(poly1);

    printf("Polynomial B: ");
    display(poly2);

    Node* result = addPolynomials(poly1, poly2);
    printf("\nResultant Polynomial (A + B): ");
    display(result);
    Node* product = multiply(poly1, poly2);
    printf("\nResultant Polynomial (A * B): ");
    display(product);
    free(poly1);
    free(poly2);
    free(result);

    return 0;
}