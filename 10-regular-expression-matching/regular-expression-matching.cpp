
class Solution {
public:

    struct Node {
        int state;
        Node* next;

        Node(int s) {
            state = s;
            next = nullptr;
        }
    };

    void add(Node*& head, int state) {

        Node* temp = head;

        while(temp != nullptr) {
            if(temp->state == state) return;
            temp = temp->next;
        }

        Node* newNode = new Node(state);
        newNode->next = head;
        head = newNode;
    }

    void epClosure(Node*& head, string& p) {

        bool changed = true;
        while(changed) {

            changed = false;
            Node* temp = head;

            while(temp != nullptr) {

                int pos = temp->state;

                if(pos + 1 < p.size() && p[pos + 1] == '*') {

                    int nextState = pos + 2;

                    Node* check = head;
                    bool found = false;

                    while(check != nullptr) {
                        if(check->state == nextState) {
                            found = true;
                            break;
                        }
                        check = check->next;
                    }

                    if(!found) {
                        add(head, nextState);
                        changed = true;
                    }
                }

                temp = temp->next;
            }
        }
    }

    bool isMatch(string s, string p) {

        Node* current = nullptr;

        add(current, 0);
        epClosure(current, p);

        for(char c : s) {

            Node* next = nullptr;
            Node* temp = current;

            while(temp != nullptr) {

                int pos = temp->state;

                if(pos < p.size() &&
                   (p[pos] == '.' || p[pos] == c)) {

                    if(pos + 1 < p.size() && p[pos + 1] == '*') {
                        add(next, pos);
                    }
                    
                    else {
                        add(next, pos + 1);
                    }
                }

                temp = temp->next;
            }

            epClosure(next, p);
            current = next;
            if(current == nullptr) return false;
        }

        Node* temp = current;

        while(temp != nullptr) {

            if(temp->state == p.size()) return true;

            temp = temp->next;
        }

        return false;
    }
};
