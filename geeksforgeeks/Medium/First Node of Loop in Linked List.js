class Solution {
public:
    int cycleStart(Node* head) {
        int ans = -1;

        Node* slow = head;
        Node* fast = head;

        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast)
            {
                Node* prev = head;

                while (slow != prev)
                {
                    slow = slow->next;
                    prev = prev->next;
                }

                ans = slow->data;
              break;
            }
        }

        return ans;
    }
};