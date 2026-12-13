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
private:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* nextTemp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextTemp;
        }
        return prev;
    }

public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) {
            return true;
        }

        // Step 1: Find the end of first half using slow and fast pointers
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: Reverse the second half
        ListNode* secondHalfStart = reverseList(slow->next);

        // Step 3: Check whether it is a palindrome
        ListNode* p1 = head;
        ListNode* p2 = secondHalfStart;
        bool result = true;
        while (result && p2 != nullptr) {
            if (p1->val != p2->val) {
                result = false;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        // Step 4: Restore the list (good practice)
        slow->next = reverseList(secondHalfStart);

        return result;
    }
};

// Helper function to create a linked list from a vector
ListNode* createLinkedList(const vector<int>& values) {
    if (values.empty()) return nullptr;
    ListNode* head = new ListNode(values[0]);
    ListNode* curr = head;
    for (size_t i = 1; i < values.size(); ++i) {
        curr->next = new ListNode(values[i]);
        curr = curr->next;
    }
    return head;
}

// Helper function to free allocated memory
void freeLinkedList(ListNode* head) {
    while (head != nullptr) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Solution solution;

    // Test Case 1: [1, 2, 2, 1] -> Expected: true
    vector<int> list1 = {1, 2, 2, 1};
    ListNode* head1 = createLinkedList(list1);
    bool result1 = solution.isPalindrome(head1);
    cout << "Test Case 1 - Input: [1, 2, 2, 1]" << endl;
    cout << "Expected: true, Actual: " << (result1 ? "true" : "false") << endl;
    freeLinkedList(head1);

    cout << "-----------------------------------" << endl;

    // Test Case 2: [1, 2, 3] -> Expected: false
    vector<int> list2 = {1, 2, 3};
    ListNode* head2 = createLinkedList(list2);
    bool result2 = solution.isPalindrome(head2);
    cout << "Test Case 2 - Input: [1, 2, 3]" << endl;
    cout << "Expected: false, Actual: " << (result2 ? "true" : "false") << endl;
    freeLinkedList(head2);

    cout << "-----------------------------------" << endl;

    // Test Case 3: [1, 2, 3, 2, 1] (Odd length) -> Expected: true
    vector<int> list3 = {1, 2, 3, 2, 1};
    ListNode* head3 = createLinkedList(list3);
    bool result3 = solution.isPalindrome(head3);
    cout << "Test Case 3 - Input: [1, 2, 3, 2, 1]" << endl;
    cout << "Expected: true, Actual: " << (result3 ? "true" : "false") << endl;
    freeLinkedList(head3);

    return 0;
}
