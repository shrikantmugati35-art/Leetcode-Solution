

#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;
class Solution {

    class Node{
    public:
    unordered_map<char,Node*>children;
    bool endofword;
    Node(){
        endofword=false;

    }

};

class Trie{
    Node*root;
    public:
    Trie(){
        root=new Node();
    }

    void insert(string key){
        Node*temp=root;
        for(int i=0;i<key.size();i++){
            if(temp->children.count(key[i])==0){
                temp->children[key[i]]=new Node();
            }
            temp=temp->children[key[i]];
        }
        temp->endofword=true;
    }
    bool search(string key){
        Node*temp=root;
        for(int i=0;i<key.size();i++){
            if(temp->children.count(key[i])){
                temp=temp->children[key[i]];
            }
            else{
                return false;
            }
        }
        return temp->endofword;
    }

   void longesthelper(Node* root, string &ans, string temp) {

    for (pair<char, Node*> child : root->children) {

        if (child.second->endofword) {

            temp.push_back(child.first);

            if (temp.size() > ans.size() ||
               (temp.size() == ans.size() && temp < ans)) {

                ans = temp;
            }

            longesthelper(child.second, ans, temp);

            temp.pop_back();
        }
    }
}

string longeststringeow() {
    string ans = "";
    longesthelper(root, ans, "");
    return ans;
}
   
    


};

public:
    string longestWord(vector<string>& dict) {
           Trie trie;
     for(int i=0;i<dict.size();i++){
          trie.insert(dict[i]);

     }
      return trie.longeststringeow();
        
    }
};





