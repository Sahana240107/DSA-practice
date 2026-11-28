/*# Insert at middle

Given the head of a Singly Linked List and a value x. The task is to insert the key in the middle of the linked list.*/

class Solution {
  public:
    Node *insertInMiddle(Node *head, int x) {
        // Code Here
        Node* p=new Node(x);
        if(head==NULL)
            return p;
        Node* slow=head;
        Node* fast=head->next;//for even length to stop at first middle
        while(fast!=NULL && fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        p->next=slow->next;
        slow->next=p;
        return head;
    }
};