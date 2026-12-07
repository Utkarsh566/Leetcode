class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        if(head == nullptr) {
            return head;
        }

        int cnt = 0;
        ListNode* temp = head;

        while(temp != nullptr) {
            cnt++;
            temp = temp->next;
        }

        int pos = cnt - n + 1;

        if(pos == 1) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        temp = head;
        ListNode* prev = nullptr;

        for(int i = 1; i < pos; i++) {
            prev = temp;
            temp = temp->next;
        }

        prev->next = temp->next;
        delete temp;

        return head;
    }
};