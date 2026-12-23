#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    struct Node{
        int val;
        Node* next;
        Node(): val(0), next(nullptr){}
        Node(int x): val(x), next(nullptr){}
        Node(int x, Node *nxt): val(x), next(nxt){}
    };

    //cycle detection dfs
    void dfs(vector<Node*> &adjList, vector<int> &visited, vector<int> &color, bool &valid, Node *curr){
        if(!valid) return;
        if(curr==nullptr) return;
        if(color[curr->val] == 1){
            valid = 0;
            return;
        }
        if(visited[curr->val]==1) return;

        //mark node visited and color it
        visited[curr->val]=1;
        color[curr->val]=1;
        Node * temp = adjList[curr->val];

        //explore that node's neighbors
        while(temp){
            if(temp->next) dfs(adjList, visited, color, valid, temp->next);
            temp=temp->next;
        }
        color[curr->val]=0;

    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> visited(numCourses);
        vector<int> color(numCourses);
        vector<Node*> adjList;
        bool valid=1;

        //making the adj list
        for(int i=0; i<numCourses; i++){
            Node *n = new Node(i);
            adjList.push_back(n);
        }

        //making the graph
        for(int i=0; i<prerequisites.size(); i++){
            if(prerequisites[i].size()==2){
                Node *n = new Node(prerequisites[i][0]);
                Node *temp = adjList[prerequisites[i][1]];

                while(temp->next) temp = temp->next;
                temp->next = n;
            }
        }

        for(int i=0; i<visited.size(); i++){
            if(visited[i]==0) dfs(adjList, visited, color, valid, adjList[i]);
            if(!valid) break;
        }
        
        return valid;
    }
};