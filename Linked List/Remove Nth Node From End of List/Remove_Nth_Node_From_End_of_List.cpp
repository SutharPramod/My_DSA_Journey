#include <iostream>
#include <vector>

using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0, head);
        ListNode* fast = dummy;
        ListNode* slow = dummy;

        // Advance fast pointer by n + 1 steps
        for (int i = 0; i <= n; ++i) {
            fast = fast->next;
        }

        // Move both pointers until fast reaches the end
        while (fast != nullptr) {
            fast = fast->next;
            slow = slow->next;
        }

        // Remove the target node
        ListNode* nodeToDelete = slow->next;
        slow->next = slow->next->next;
        delete nodeToDelete;

        ListNode* newHead = dummy->next;
        delete dummy;
        return newHead;
    }
};

// Helper function to build a linked list from a vector
ListNode* buildList(const vector<int>& values) {
    if (values.empty()) return nullptr;
    ListNode* head = new ListNode(values[0]);
    ListNode* current = head;
    for (size_t i = 1; i < values.size(); ++i) {
        current->next = new ListNode(values[i]);
        current = current->next;
    }
    return head;
}

// Helper function to print a linked list
void printList(ListNode* head) {
    cout << "[";
    ListNode* current = head;
    while (current != nullptr) {
        cout << current->val;
        if (current->next != nullptr) cout << ", ";
        current = current->next;
    }
    cout << "]" << endl;
}

// Helper function to free memory of a linked list
void freeList(ListNode* head) {
    while (head != nullptr) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Solution solution;

    // Test Case 1: Standard case
    vector<int> list1 = {1, 2, 3, 4, 5};
    int n1 = 2;
    ListNode* head1 = buildList(list1);
    cout << "Test Case 1 - Input: ";
    printList(head1);
    cout << "n = " << n1 << endl;
    ListNode* result1 = solution.removeNthFromEnd(head1, n1);
    cout << "Expected: [1, 2, 3, 5]" << endl;
    cout << "Actual:   ";
    printList(result1);
    cout << endl;
    freeList(result1);

    // Test Case 2: Removing the head node
    vector<int> list2 = {1, 2};
    int n2 = 2;
    ListNode* head2 = buildList(list2);
    cout << "Test Case 2 - Input: ";
    printList(head2);
    cout << "n = " << n2 << endl;
    ListNode* result2 = solution.removeNthFromEnd(head2, n2);
    cout << "Expected: [2]" << endl;
    cout << "Actual:   ";
    printList(result2);
    cout << endl;
    freeList(result2);

    // Test Case 3: Single node list
    vector<int> list3 = {1};
    int n3 = 1;
    ListNode* head3 = buildList(list3);
    cout << "Test Case 3 - Input: ";
    printList(head3);
    cout << "n = " << n3 << endl;
    ListNode* result3 = solution.removeNthFromEnd(head3, n3);
    cout << "Expected: []" << endl;
    cout << "Actual:   ";
    printList(result3);
    cout << endl;
    freeList(result3);

    return 0;
}
