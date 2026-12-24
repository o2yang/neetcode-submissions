/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        // bfs solution
        unordered_map<Node*, Node*> hash_table;
        queue<Node*> q;

        if (node == nullptr) return nullptr;

        hash_table[node] = new Node(node->val);
        q.push(node);

        while(!q.empty()) {
            Node* curr = q.front();
            q.pop();

            for (Node* neighbor : curr->neighbors) {
                if (!hash_table.count(neighbor)) {
                    hash_table[neighbor] = new Node(neighbor->val);
                    q.push(neighbor);
                }
                hash_table[curr]->neighbors.push_back(hash_table[neighbor]);
            }
        }

        return hash_table[node];
    }
};
