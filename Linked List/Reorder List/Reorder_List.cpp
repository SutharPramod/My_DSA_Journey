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
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr || head->next->next == nullptr) {
            return;
        }

        // Step 1: Find the middle of the linked list
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Split the list into two halves
        ListNode* second = slow->next;
        slow->next = nullptr;

        // Step 2: Reverse the second half
        ListNode* prev = nullptr;
        ListNode* curr = second;
        while (curr != nullptr) {
            ListNode* nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
        }
        second = prev;

        // Step 3: Merge the two halves alternatingly
        ListNode* first = head;
        while (second != nullptr) {
            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;

            first->next = second;
            second->next = temp1;

            first = temp1;
            second = temp2;
        }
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

    // Test Case 1: Even number of nodes
    vector<int> input1 = {10, 20, 30, 40};
    ListNode* head1 = buildList(input1);
    cout << "Test Case 1\n";
    cout << "Input:    ";
    printList(head1);
    cout << "\nExpected: [10, 40, 20, 30]\n";
    solution.reorderList(head1);
    cout << "Actual:   ";
    printList(head1);
    cout << "\n\n";
    freeList(head1);

    // Test Case 2: Odd number of nodes
    vector<int> input2 = {5, 10, 15, 20, 25};
    ListNode* head2 = buildList(input2);
    cout << "Test Case 2\n";
    cout << "Input:    ";
    printList(head2);
    cout << "\nExpected: [5, 25, 10, 20, 15]\n";
    solution.reorderList(head2);
    cout << "Actual:   ";
    printList(head2);
    cout << "\n\n";
    freeList(head2);

    // Test Case 3: Single node edge case
    vector<int> input3 = {42};
    ListNode* head3 = buildList(input3);
    cout << "Test Case 3\n";
    cout << "Input:    ";
    printList(head3);
    cout << "\nExpected: [42]\n";
    solution.reorderList(head3);
    cout << "Actual:   ";
    printList(head3);
    cout << "\n\n";
    freeList(head3);

    // Test Case 4: Two nodes edge case
    vector<int> input4 = {1, 2};
    ListNode* head4 = buildList(input4);
    cout << "Test Case 4\n";
    cout << "Input:    ";
    printList(head4);
    cout << "\nExpected: [1, 2]\n";
    solution.reorderList(head4);
    cout << "Actual:   ";
    printList(head4);
    cout << "\n";
    freeList(head4);

    return 0;
}
