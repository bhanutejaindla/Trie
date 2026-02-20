#include <iostream>
#include<bits/stdc++.h>
using namespace std;

class TrieNode
{
    public:
    TrieNode* children[26];
    bool isLeaf;
    TrieNode(){
        isLeaf = false;
        for(int i=0;i<26;i++)
        {
            children[i] = nullptr;
        }
    }
};

void insert(TrieNode *root,const string &key){
    TrieNode* curr = root;
    for(char ch: key)
    {
        if(curr->children[ch-'a']==nullptr)
        {
            TrieNode* newNode = new TrieNode();
            curr->children[ch-'a'] = newNode;
        }
        curr = curr ->children[ch-'a'];
    }
    curr->isLeaf = true;
}

bool search(TrieNode* root,const string &key){
    if(root == nullptr)
    {
        return false;
    }
    TrieNode* curr = root;
    for(char ch: key)
    {
        if(curr->children[ch-'a']==nullptr)
        {
            return false;
        }
        curr = curr->children[ch-'a'];
    }
    return curr->isLeaf;
}
bool isPrefix(TrieNode* root,const string &prefix)
{
    TrieNode* curr = root;
    for(char ch:prefix)
    {
        if(curr->children[ch-'a'] == nullptr)
        {
            return false;
        }
        curr = curr->children[ch-'a'];
    }
    return true;
}
int main() {
    TrieNode* root = new TrieNode();
    vector<string>arr = {"and","ant","do","dad"};
    for(const string &s:arr)
    {
        insert(root,s);
    }
    vector<string>searchKeys = {"do","ghee","bar"};
    for(string &s:searchKeys)
    {
        if(search(root,s))
        {
            cout<<"True"<<endl;
        }
        else
        {
            cout<<"False"<<endl;
        }
    }
    vector<string> prefixKeys = {"ge", "ba", "do", "de"};
    for (string &s : prefixKeys){
        
        if (isPrefix(root, s))
            cout << "true ";
        else
            cout << "false ";
    }
}
