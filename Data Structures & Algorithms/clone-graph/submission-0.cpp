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
    unordered_map<Node*, Node*> visited;
public:
    Node* cloneGraph(Node* node) {
        
        if(!node) return nullptr;
        if(visited.find(node)!=visited.end()){
            //clone exists
            return visited[node];
        }
        //create clone
        Node* clone=new Node(node->val);
        //entry in map
        visited[node]=clone;
        //recusrively call on its neighbours
        for(Node* neighbor:node->neighbors){
            Node* clonedNeighbour=cloneGraph(neighbor);
            clone->neighbors.push_back(clonedNeighbour);
        }
        return clone;
        
    }
};
