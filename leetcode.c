#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode *mergeTwoLists(struct ListNode *list1, struct ListNode *list2) {
    struct ListNode dummy;
    struct ListNode *tail = &dummy;
    dummy.next = NULL;

    while (list1 && list2) {
        if (list1->val < list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }

        tail = tail->next;
    }

    tail->next = list1 ? list1 : list2;
    return dummy.next;
}

int main() {
    struct ListNode *L11 = malloc(sizeof(struct ListNode));
    struct ListNode *L12 = malloc(sizeof(struct ListNode));
    struct ListNode *L13 = malloc(sizeof(struct ListNode));

    L11->val = 1;
    L12->val = 2;
    L13->val = 4;
    L11->next = L12;
    L12->next = L13;
    L13->next = NULL;

    struct ListNode *L21 = malloc(sizeof(struct ListNode));
    struct ListNode *L22 = malloc(sizeof(struct ListNode));
    struct ListNode *L23 = malloc(sizeof(struct ListNode));

    L21->val = 1;
    L22->val = 3;
    L23->val = 4;
    L21->next = L22;
    L22->next = L23;
    L23->next = NULL;

    free(L11);
    free(L12);
    free(L13);
    free(L21);
    free(L22);
    free(L23);

    return 0;
}
