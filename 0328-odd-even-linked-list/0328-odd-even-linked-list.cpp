/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* odd = new ListNode(-1);
    ListNode* even = new ListNode(-1);
    ListNode* temp1 = odd;
    ListNode* temp2 = even;
    ListNode* oddEvenList(ListNode* head) {
        if(head == nullptr || head->next == nullptr) return head;
        int cnt = 1;
        while(head != nullptr){
            if(cnt % 2 == 1){
                odd->next = head;
                head = head->next;
                odd = odd->next;
                cnt++;
            }else{
                even->next = head;
                head = head->next;
                even = even->next;
                cnt++;
            }
        }
        odd->next = temp2->next;
        even->next = nullptr;
        return temp1->next;
    }
};