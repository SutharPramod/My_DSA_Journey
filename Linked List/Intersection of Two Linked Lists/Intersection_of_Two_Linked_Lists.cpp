#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if (!headA || !headB) return nullptr;
        
        ListNode *ptrA = headA;
        ListNode *ptrB = headB;
        
        while (ptrA != ptrB) {
            ptrA = ptrA ? ptrA->next : headB;
            ptrB = ptrB ? ptrB->next : headA;
        }
        
        return ptrA;
    }
};

int main() {
    Solution solution;
    
    // Test Case 1: Intersecting lists
    // List A: 4 -> 1 \
    //                  -> 8 -> 4 -> 5
    // List B: 5 -> 6 -> 1 /
    ListNode *common = new ListNode(8);
    common->next = new ListNode(4);
    common->next->next = new ListNode(5);
    
    ListNode *headA1 = new ListNode(4);
    headA1->next = new ListNode(1);
    headA1->next->next = common;
    
    ListNode *headB1 = new ListNode(5);
    headB1->next = new ListNode(6);
    headB1->next->next = new ListNode(1);
    headB1->next->next->next = common;
    
    ListNode *result1 = solution.getIntersectionNode(headA1, headB1);
    if (result1) {
        cout << "Test Case 1 Passed: Intersection at node with value " << result1->val << endl;
    } else {
        cout << "Test Case 1 Failed: No intersection found" << endl;
    }
    
    // Test Case 2: Non-intersecting lists
    // List A: 2 -> 6 -> 4
    // List B: 1 -> 5
    ListNode *headA2 = new ListNode(2);
    headA2->next = new ListNode(6);
    headA2->next->next = new ListNode(4);
    
    ListNode *headB2 = new ListNode(1);
    headB2->next = new ListNode(5);
    
    ListNode *result2 = solution.getIntersectionNode(headA2, headB2);
    if (result2 == nullptr) {
        cout << "Test Case 2 Passed: No intersection correctly detected" << endl;
    } else {
        cout << "Test Case 2 Failed: Expected no intersection" << endl;
    }
    
    return 0;
}
