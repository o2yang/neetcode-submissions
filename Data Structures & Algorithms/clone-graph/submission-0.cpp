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
private:
    unordered_map<Node*, Node*> hash_table;
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;

        if (hash_table.count(node)) return hash_table[node];

        // clone the val
        Node* clone = new Node(node->val);

        // update hash_table for the traversed node, and record its cloned node
        hash_table[node] = clone;

        // clone the neighbors
        for (auto& neighbor : node->neighbors) {
            clone->neighbors.push_back(cloneGraph(neighbor));
        }

        return clone;
    }
};
