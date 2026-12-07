
/* Structure of linked list Node
class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    void moveZeroes(Node*& head) {

        Node zeroDummy(0);
        Node nonZeroDummy(0);

        Node* zeroTail = &zeroDummy;
        Node* nonZeroTail = &nonZeroDummy;

        Node* temp = head;

        while (temp != nullptr) {

            Node* nextNode = temp->next;

            if (temp->data == 0) {
                zeroTail->next = temp;
                zeroTail = temp;
            }
            else {
                nonZeroTail->next = temp;
                nonZeroTail = temp;
            }

            temp = nextNode;
        }

        zeroTail->next = nonZeroDummy.next;
        nonZeroTail->next = nullptr;

        if (zeroDummy.next != nullptr) {
            head = zeroDummy.next;
        }
        else {
            head = nonZeroDummy.next;
        }
    }
};