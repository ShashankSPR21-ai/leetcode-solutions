#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }
};

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << (head->next ? " -> " : "");
        head = head->next;
    }
    cout << endl;
}

int main() {
    Solution sol;

    // Test 1: Typical case (1 -> 2 -> 3)
    ListNode* head1 = new ListNode(1, new ListNode(2, new ListNode(3)));
    cout << "Test 1: ";
    printList(sol.reverseList(head1)); // Expected: 3 -> 2 -> 1

    // Test 2: Edge case (empty list)
    ListNode* head2 = nullptr;
    cout << "Test 2: " << (sol.reverseList(head2) == nullptr ? "Empty List" : "Error") << endl;

    return 0;
}
