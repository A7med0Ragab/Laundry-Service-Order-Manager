#include <iostream>
#include <string>

using namespace std;

struct Order {
    int id;
    string customerName;
    string garmentType;
    double price;
    string status; 
};

void printOrder(Order o) {
    cout << "ID: " << o.id
         << " | Name: " << o.customerName
         << " | Garment: " << o.garmentType
         << " | Price: $" << o.price
         << " | Status: [" << o.status << "]\n";
}

class Stack_S {
public:
    Order arr[200];
    int n = 200;
    int top = -1;

    bool isEmpty() {
        return top == -1;
    }

    int size() {
        return top + 1;
    }

    void push(Order o) {
        if (top == n - 1) {
            cout << "Queue is full of orders\n";
            return;
        }
        arr[++top] = o;
    }

    void pop() {
        if (isEmpty()) {
            cout << "There are no orders to remove\n";
            return;
        }
        cout << " Your order number :"; printOrder(arr[top--]); 
        cout << " has been removed from the stack\n";
    }

    void peek() {
        if (isEmpty()) {
            cout << "There are no orders to display\n";
            return;
        }
        cout << "Last completed order : ";
        printOrder(arr[top]);
    }

    void display() {
        if (isEmpty()) {
            cout << "There are no orders to display\n";
            return;
        }
        cout << "\nCompleted orders :\n";
        for (int i = top; i >= 0; i--) {
            printOrder(arr[i]);
        }
    }

};

class history_Ln:public Stack_S {

public:
struct node {
        Order data;
        node* next;
    };

    node* head = nullptr;

    void addToHistory(Order o) {
        node* newNode = new node();
        newNode->data = o;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            return;
        }

        node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void deleteFromHistory(int id) {
    if (head == nullptr) {
        cout << "History is empty.\n";
        return;
    }

    if (head->data.id == id) {
        node* temp = head;
        head = head->next;
        delete temp;
        cout << "Order :" << id << " deleted from history.\n";
        return;
    }

    node* current = head;
    while (current->next != nullptr && current->next->data.id != id) {
        current = current->next;
    }

    if (current->next == nullptr) {
        cout << "Order :" << id << " not found.\n";
    } else {
        node* temp = current->next;
        current->next = temp->next;
        delete temp;
        cout << "Order :" << id << " deleted from history.\n";
    }
}
    bool searchHistory(int id) {
    node* current = head;
    while (current != nullptr) {
        if (current->data.id == id) {
            return true;
        }
        current = current->next;
    }
    return false;
    }

    void updateHistoryStatus(int id, string newStatus) {
        node* temp = head;
        while (temp != nullptr) {
            if (temp->data.id == id) {
                temp->data.status = newStatus;
                return;
            }
            temp = temp->next;
        }
    }

    void updateHistoryDetails(int id, string newName, string newGarment, double newPrice) {
        node* temp = head;
        while (temp != nullptr) {
            if (temp->data.id == id) {
                temp->data.customerName = newName;
                temp->data.garmentType = newGarment;
                temp->data.price = newPrice;
                return;
            }
            temp = temp->next;
        }
    }

    void displayHistory() {
        if (head == nullptr) {
            cout << " Orders history is empty\n";
            return;
        }
        cout << "\n  Orders History : \n";
        node* temp = head;
        while (temp != nullptr) {
            printOrder(temp->data);
            temp = temp->next;
        }
    }
    void sortByPrice() {
    if (head == nullptr || head->next == nullptr) {
        cout << "Not enough orders to sort.\n";
        return;
    }
    for (node* i = head; i != nullptr; i = i->next) {
        for (node* j = i->next; j != nullptr; j = j->next) {
            if (i->data.price > j->data.price) {
                Order temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    cout << "Orders sorted by price.\n";
}
};

class Washing_Queue {

    public:
    Order queueArr[200];
    int n = 200;
    int front = -1, rear = -1;

    bool isEmpty() {
        return (front == -1);
    }

    bool isFull() {
        return ((rear + 1) % n == front);
    }

    void enqueue(Order val) {
        if (isFull()) {
            cout << "Queue is Full\n";
            return;
        }
        if (front == -1) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % n;
        }
        queueArr[rear] = val;
    }

    void dequeue() {
        if (front == -1) {
            cout << "Queue is Empty\n";
            return;
        }
        cout << "Processed from Queue -> ";
        printOrder(queueArr[front]);

        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % n;
        }
    }

    void peek() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }
        cout << "Next Order in Queue -> ";
        printOrder(queueArr[front]);
    }

    void getRear() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }
        cout << "Last Order in Queue -> ";
        printOrder(queueArr[rear]);
    }

    int size() {
        if (isEmpty()) return 0;
        if (rear >= front) return (rear - front + 1);
        return (n - front + rear + 1);
    }

    void updateQueueDetails(int id, string newName, string newGarment, double newPrice) {
        if (isEmpty()) return;
        int i = front;
        while (true) {
            if (queueArr[i].id == id) {
                queueArr[i].customerName = newName;
                queueArr[i].garmentType = newGarment;
                queueArr[i].price = newPrice;
                return;
            }
            if (i == rear) break;
            i = (i + 1) % n;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }
        cout << "\nOrders in Washing Queue:\n";
        int i = front;
        while (true) {
            printOrder(queueArr[i]);
            if (i == rear)
                break;
            i = (i + 1) % n;
        }
    }

};

class Order_BST {
public:
    struct Node {
        Order data;
        Node *left, *right;

        Node(Order val) {
            data = val;
            left = right = nullptr;
        }
    };

    Node* root = nullptr;

    Node* insert(Node* curr, Order val) {
        if (curr == nullptr)
            return new Node(val);

        if (val.id < curr->data.id)
            curr->left = insert(curr->left, val);
        else if (val.id > curr->data.id)
            curr->right = insert(curr->right, val);

        return curr;
    }

    Node* search(Node* curr, int key) {
        if (curr == nullptr || curr->data.id == key)
            return curr;

        if (key > curr->data.id)
            return search(curr->right, key);
        else
            return search(curr->left, key);
    }

    Node* getSuccessor(Node* curr) {
        curr = curr->right;
        while (curr != nullptr && curr->left != nullptr)
            curr = curr->left;
        return curr;
    }

    Node* delNode(Node* curr, int x) {
        if (curr == nullptr)
            return curr;

        if (curr->data.id > x)
            curr->left = delNode(curr->left, x);
        else if (curr->data.id < x)
            curr->right = delNode(curr->right, x);
        else {
            if (curr->left == nullptr) {
                Node* temp = curr->right;
                delete curr;
                return temp;
            }
            if (curr->right == nullptr) {
                Node* temp = curr->left;
                delete curr;
                return temp;
            }

            Node* succ = getSuccessor(curr);
            curr->data = succ->data;
            curr->right = delNode(curr->right, succ->data.id);
        }
        return curr;
    }

    void inorderTraversal(Node* node) {
        if (node == nullptr)
            return;
        inorderTraversal(node->left);
        printOrder(node->data);
        inorderTraversal(node->right);
    }

};

int main() {
    Order_BST bst;
    Washing_Queue q;
    history_Ln h;
    int choice;

    while (true) {
       
        cout << "   LAUNDRY SERVICE ORDER MANAGER \n";
        cout << "-----------------------------------\n";
        cout << "1. Add New Order\n";
        cout << "2. Process Next Order \n";
        cout << "3. Undo Last Completed Order \n";
        cout << "4. Search Order by ID \n";
        cout << "5. Display All Orders Sorted by ID \n";
        cout << "6. Display Orders History \n";
        cout << "7. Sort Orders by Price \n";
        cout << "8. View Washing Queue & Completed Orders\n";
        cout << "9. Delete Order\n";
        cout << "10. Update Order Details\n";
        cout << "0. Exit\n";
        cout << "-----------------------------------\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 0: {
                cout << "Exiting program...\n";
                return 0;
            }

            case 1: {
                if (q.isFull()) {
                    cout << "Washing queue is full! Cannot add new orders.\n";
                    break;
                }
                Order o;
                cout << "Enter Order ID: ";
                cin >> o.id;
                cin.ignore();

                if (bst.search(bst.root, o.id) != nullptr) {
                    cout << "Order ID already exists! Use a unique ID.\n";
                    break;
                }

                cout << "Enter Customer Name: ";
                getline(cin, o.customerName);
                cout << "Enter Garment Type: ";
                getline(cin, o.garmentType);
                cout << "Enter Price: ";
                cin >> o.price;
                cin.ignore();
                o.status = "Waiting";

                bst.root = bst.insert(bst.root, o);
                q.enqueue(o);
                h.addToHistory(o);
                cout << "Order #" << o.id << " added successfully.\n";
                break;
            }

            case 2: {
                if (q.isEmpty()) {
                    cout << "Washing queue is empty! Nothing to process.\n";
                    break;
                }
                Order current = q.queueArr[q.front];
                q.dequeue();

                current.status = "Completed";
                Order_BST::Node* found = bst.search(bst.root, current.id);
                if (found != nullptr) {
                    found->data.status = "Completed";
                }

                h.updateHistoryStatus(current.id, "Completed");
                h.push(current);
                cout << "Order #" << current.id << " moved to Completed Stack.\n";
                break;
            }

            case 3: {
                if (h.isEmpty()) {
                    cout << "No completed orders to undo!\n";
                    break;
                }
                if (q.isFull()) {
                    cout << "Washing queue is full! Cannot undo.\n";
                    break;
                }
                Order last = h.arr[h.top];
                h.pop();

                last.status = "Waiting";
                Order_BST::Node* found = bst.search(bst.root, last.id);
                if (found != nullptr) {
                    found->data.status = "Waiting";
                }

                h.updateHistoryStatus(last.id, "Waiting");
                q.enqueue(last);
                cout << "Order #" << last.id << " returned to Washing Queue.\n";
                break;
            }

            case 4: {
                int id;
                cout << "Enter Order ID to search: ";
                cin >> id;
                cin.ignore();

                Order_BST::Node* found = bst.search(bst.root, id);
                if (found != nullptr) {
                    cout << "Order Found -> ";
                    printOrder(found->data);
                } else {
                    cout << "Order #" << id << " not found.\n";
                }
                break;
            }

            case 5: {
                if (bst.root == nullptr) {
                    cout << "No orders in the system yet.\n";
                    break;
                }
                cout << "\n--- All Orders Sorted by ID  ---\n";
                bst.inorderTraversal(bst.root);
                break;
            }

            case 6: {
                h.displayHistory();
                break;
            }

            case 7: {
                h.sortByPrice();
                h.displayHistory();
                break;
            }

            case 8: {
                q.display();
                q.peek();
                q.getRear();
                cout << "Queue Size: " << q.size() << "\n";

                h.display();
                h.peek();
                cout << "Stack Size: " << h.size() << "\n";
                break;
            }

            case 9: {
                int id;
                cout << "Enter Order ID to delete: ";
                cin >> id;
                cin.ignore();

                Order_BST::Node* found = bst.search(bst.root, id);
                if (found == nullptr) {
                    cout << "Order #" << id << " not found.\n";
                } else if (found->data.status == "Waiting") {
                    cout << "Cannot delete an order currently waiting in the queue!\n";
                } else {
                    bst.root = bst.delNode(bst.root, id);
                    h.deleteFromHistory(id);
                }
                break;
            }

            case 10: {
                int id;
                cout << "Enter Order ID to update: ";
                cin >> id;
                cin.ignore();

                Order_BST::Node* found = bst.search(bst.root, id);
                if (found == nullptr) {
                    cout << "Order #" << id << " not found.\n";
                    break;
                }

                string newName, newGarment;
                double newPrice;
                cout << "Enter New Customer Name: ";
                getline(cin, newName);
                cout << "Enter New Garment Type: ";
                getline(cin, newGarment);
                cout << "Enter New Price: ";
                cin >> newPrice;
                cin.ignore();

                found->data.customerName = newName;
                found->data.garmentType = newGarment;
                found->data.price = newPrice;

                h.updateHistoryDetails(id, newName, newGarment, newPrice);
                if (found->data.status == "Waiting") {
                    q.updateQueueDetails(id, newName, newGarment, newPrice);
                } else {
                    for (int i = 0; i <= h.top; i++) {
                        if (h.arr[i].id == id) {
                            h.arr[i].customerName = newName;
                            h.arr[i].garmentType = newGarment;
                            h.arr[i].price = newPrice;
                        }
                    }
                }
                cout << "Order #" << id << " updated successfully.\n";
                break;
            }

            default: {
                cout << "Invalid choice! Please enter a number between 0 and 10.\n";
                break;
            }
        }
    }
    return 0;
}