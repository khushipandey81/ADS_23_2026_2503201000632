#include <iostream>
using namespace std;

class TrieNode {
public:
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode() {
        isEndOfWord = false;
        for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
    }
};

class Trie {
private:
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* current = root;
        for (char ch : word) {
            int index = ch- 'a';
            if (index < 0 || index >= 26) continue;
            if (current->children[index] == nullptr) {
                current->children[index] = new TrieNode();
            }
            current = current->children[index];
        }
        current->isEndOfWord = true;
    }

    bool search( string word) {
        TrieNode* current = root;
        for (char ch : word) {
            int index = ch- 'a';
            if (index < 0 || index >= 26) return false;
            if (current->children[index] == nullptr) return false;
            current = current->children[index];
        }
        return current->isEndOfWord;
    }

    bool startsWith(string prefix) {
        TrieNode* current = root;
        for (char ch : prefix) {
            int index = ch - 'a';
            if (index < 0 || index >= 26) return false;
            if (current->children[index] == nullptr) return false;
            current = current->children[index];
        }
        return true;
    }
};

int main() {
    Trie trie;
  int n;
  string word,key,prefix;
  cout << "Enter the number of words to insert: ";
cin>>n;
cout << "Enter the words ";
for (int i = 0; i < n; i++) {
    cin >> word;
    trie.insert(word);}
    cout << "Enter a word to search: ";
    cin >> key;
    if (trie.search(key)) 
        cout << "Word found" << endl;
     else 
        cout << "Word not found" << endl;
    cout << "Enter a prefix to search: ";
    cin >> prefix;
    if(trie.startsWith(prefix))
        cout << "Prefix found" << endl;
    else
        cout << "Prefix not found" << endl;
    return 0;
}