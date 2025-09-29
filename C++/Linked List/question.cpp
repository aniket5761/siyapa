#include<iostream>
#include<stack>
using namespace std;
class Node {
  public:
    int data;
    Node* next;

    Node(int x){
        data = x;
        next = NULL;
    
    }
};
Node * reverseKGroup(Node *head, int k)
{
    stack<int> s;
    Node *temp = head;
    for (int i = 1; i <= k && temp!=NULL; i++)
    {
        s.push(head->data);
        temp = temp->next;
    }
    if (s.size() < k) return head;

    head = temp; 
    Node *head2 = new Node(s.top());
    s.pop(); 
    Node *temp2 = head2;

    while (!s.empty())
    { 
        Node *tempB = new Node(s.top());
        s.pop();
        temp2->next = tempB;
        temp2 = temp2->next;
    }
    temp2->next = head;           
    return head2;                 
}
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    cout << "Original list: ";
    printList(head);

    int k = 3;
    Node* newHead = reverseKGroup(head, k);

    cout << "List after reversing first " << k << " nodes: ";
    printList(newHead);

    return 0;
}