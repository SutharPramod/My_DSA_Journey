#include <iostream>
#include <vector>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* current = head;

        while (current != nullptr && current->next != nullptr) {
            if (current->val == current->next->val) {
                ListNode* duplicate = current->next;
                current->next = current->next->next;
                delete duplicate;
            } else {
                current = current->next;
            }
        }

        return head;
    }
};

ListNode* buildList(const vector<int>& values) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    for (int val : values) {
        tail->next = new ListNode(val);
        tail = tail->next;
    }
    return dummy.next;
}

void printList(ListNode* head) {
    cout << "[";
    ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->val;
        if (curr->next != nullptr) {
            cout << ", ";
        }
        curr = curr->next;
    }
    cout << "]";
}

void freeList(ListNode* head) {
    while (head != nullptr) {
        ListNode* nextNode = head->next;
        delete head;
        head = nextNode;
    }
}

int main() {
    Solution solution;

    // Test Case 1
    vector<int> input1 = {2, 2, 5};
    ListNode* head1 = buildList(input1);
    ListNode* result1 = solution.deleteDuplicates(head1);
    cout << "Test Case 1\n";
    cout << "Expected: [2, 5]\n";
    cout << "Actual:   ";
    printList(result1);
    cout << "\n\n";
    freeList(result1);

    // Test Case 2
    vector<int> input2 = {1, 4, 4, 4, 7, 9, 9};
    ListNode* head2 = buildList(input2);
    ListNode* result2 = solution.deleteDuplicates(head2);
    cout << "Test Case 2\n";
    cout << "Expected: [1, 4, 7, 9]\n";
    cout << "Actual:   ";
    printList(result2);
    cout << "\n\n";
    freeList(result2);

    // Test Case 3: Empty list edge case
    vector<int> input3 = {};
    ListNode* head3 = buildList(input3);
    ListNode* result3 = solution.deleteDuplicates(head3);
    cout << "Test Case 3 (Empty List)\n";
    cout << "Expected: []\n";
    cout << "Actual:   ";
    printList(result3);
    cout << "\n";
    freeList(result3);

    return 0;
}
