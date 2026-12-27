
#include <stdio.h>
#include <stdlib.h>

struct node
{
    long long coef;
    int exp;
    struct node *next;
};

// Insert terms in descending order and combine like terms.
int insertTerm(struct node **head, long long coef, int exp)
{
    if (coef == 0)
        return 1;

    struct node **current = head;

    while (*current != NULL && (*current)->exp > exp)
        current = &(*current)->next;

    if (*current != NULL && (*current)->exp == exp)
    {
        (*current)->coef += coef;

        if ((*current)->coef == 0)
        {
            struct node *temp = *current;
            *current = temp->next;
            free(temp);
        }

        return 1;
    }

    struct node *newNode = malloc(sizeof(struct node));

    if (newNode == NULL)
        return 0;

    newNode->coef = coef;
    newNode->exp = exp;
    newNode->next = *current;

    *current = newNode;

    return 1;
}

// Read a polynomial.
int readPoly(struct node **head, int n)
{
    long long coef;
    int exp;

    for (int i = 0; i < n; i++)
    {
        printf("Enter coefficient and exponent of term %d: ", i + 1);

        if (scanf("%lld %d", &coef, &exp) != 2 || exp < 0)
        {
            printf("Invalid polynomial term.\n");
            return 0;
        }

        if (!insertTerm(head, coef, exp))
        {
            printf("Memory allocation failed.\n");
            return 0;
        }
    }

    return 1;
}

// Add two polynomials.
int addPoly(struct node *p, struct node *q, struct node **result)
{
    while (p != NULL)
    {
        if (!insertTerm(result, p->coef, p->exp))
            return 0;

        p = p->next;
    }

    while (q != NULL)
    {
        if (!insertTerm(result, q->coef, q->exp))
            return 0;

        q = q->next;
    }

    return 1;
}

// Multiply two polynomials.
int multiplyPoly(struct node *p, struct node *q,
                 struct node **result)
{
    for (struct node *i = p; i != NULL; i = i->next)
    {
        for (struct node *j = q; j != NULL; j = j->next)
        {
            if (!insertTerm(result,
                            i->coef * j->coef,
                            i->exp + j->exp))
                return 0;
        }
    }

    return 1;
}

// Display a polynomial.
void displayPoly(struct node *head)
{
    if (head == NULL)
    {
        printf("0\n");
        return;
    }

    int first = 1;

    while (head != NULL)
    {
        long long coef = head->coef;

        if (!first)
            printf(coef < 0 ? " - " : " + ");
        else if (coef < 0)
            printf("-");

        if (coef < 0)
            coef = -coef;

        if (head->exp == 0)
            printf("%lld", coef);
        else
        {
            if (coef != 1)
                printf("%lld", coef);

            printf("x");

            if (head->exp != 1)
                printf("^%d", head->exp);
        }

        first = 0;
        head = head->next;
    }

    printf("\n");
}

// Free all allocated nodes.
void freePoly(struct node *head)
{
    while (head != NULL)
    {
        struct node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    int n1, n2;

    struct node *p = NULL;
    struct node *q = NULL;
    struct node *sum = NULL;
    struct node *product = NULL;

    printf("Enter the number of terms in the first polynomial: ");

    if (scanf("%d", &n1) != 1 || n1 < 0 || n1 > 1000)
    {
        printf("Invalid number of terms.\n");
        return 1;
    }

    printf("\nEnter the first polynomial:\n");

    if (!readPoly(&p, n1))
        goto cleanup;

    printf("\nEnter the number of terms in the second polynomial: ");

    if (scanf("%d", &n2) != 1 || n2 < 0 || n2 > 1000)
    {
        printf("Invalid number of terms.\n");
        goto cleanup;
    }

    printf("\nEnter the second polynomial:\n");

    if (!readPoly(&q, n2))
        goto cleanup;

    if (!addPoly(p, q, &sum))
    {
        printf("Memory allocation failed during addition.\n");
        goto cleanup;
    }

    if (!multiplyPoly(p, q, &product))
    {
        printf("Memory allocation failed during multiplication.\n");
        goto cleanup;
    }

    printf("\nFirst Polynomial:\n");
    displayPoly(p);

    printf("\nSecond Polynomial:\n");
    displayPoly(q);

    printf("\nPolynomial Addition:\n");
    displayPoly(sum);

    printf("\nPolynomial Multiplication:\n");
    displayPoly(product);

cleanup:

    freePoly(p);
    freePoly(q);
    freePoly(sum);
    freePoly(product);

    return 0;
}
