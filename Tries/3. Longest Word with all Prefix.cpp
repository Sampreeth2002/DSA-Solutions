#include <bits/stdc++.h>;
using namespace std;

struct Node {
	Node* links[26];
	bool flag = false;

	bool containsKey(char ch){
		if(links[ch-'a']==NULL) return false;
		return true;
	}

	void put(char ch,Node *node) {
		links[ch-'a']=node;
	}

	Node* get(char ch) {
		return links[ch-'a'];
	}

	void setEnd() {
		flag = true;
	}

	bool isEnd() {
		return flag;
	}
};

class Trie
{
private:
	Node* root;

public:
	Trie() {
		root = new Node();
	}

	void insert(string str) {
		Node* node = root;
		int n =  str.size();

		for(int i=0;i<n;i++){
			char ch = str[i];
			if(node->containsKey(ch)==false){
				node->put(ch,new Node());
			}
			node = node->get(ch);
		}
		node->setEnd();
	}

	bool searchWord(string str) {
		Node* node =  root;
		int n = str.size();

		for(int i=0;i<n;i++) {
			char ch = str[i];
			if(node->containsKey(ch)==false) return false;
			node = node->get(ch);
		}

		return node->isEnd();
	}

	bool startWith(string str) {
		Node* node =  root;
		int n = str.size();

		for(int i=0;i<n;i++) {
			char ch = str[i];
			if(node->containsKey(ch)==false) return false;
			node = node->get(ch);

		}

		return true;
	}

	bool checkIfPrefixExists(string str) {
		Node* node = root;
		int n =  str.size();

		for(int i=0;i<n;i++) {
			char ch = str[i];
			if(!node->containsKey(ch)) return false;
			node = node->get(ch);
			if(node->isEnd()==false) return false;
		}

		return true;
	}
};

string completeString(int n, vector<string> &a) {

	Trie trie;

	for(int i=0;i<n;i++) {
		trie.insert(a[i]);
	}

	string ans = "";


	for(int i=0;i<n;i++) {
		if(trie.checkIfPrefixExists(a[i])) {
			if(a[i].size()>ans.size()) ans = a[i];
			else if(a[i].size()==ans.size() && a[i]<ans) ans = a[i];
		}
	}

	return ans; 
}