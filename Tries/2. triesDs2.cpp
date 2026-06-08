#include <bits/stdc++.h>;
using namespace std;

struct Node
{

	Node* links[26];
	int endsWith = 0;
	int countPrefix = 0;

	bool containsChar(char ch) {
		if(links[ch-'a']==NULL) return false;
		return true;
	}

	void put(char ch,Node *node) {
		links[ch-'a']=node;
	}

	Node* get(char ch) {
		return links[ch-'a'];
	}

	int getCountPrefix() {
		return countPrefix;
	}

	int getEndsWith() {
		return endsWith;
	}

};

class  Trie
{
private:
	Node* root;

public:
	Trie() {
		root = new Node();
	}

	void insert(string str) {
		Node* node = root;
		int n = str.size();

		for(int i=0;i<n;i++) {
			char ch = str[i];

			if(node->containsChar(ch)==false) {
				node->put(ch,new Node());
			}

			node = node->get(ch);
			node->countPrefix++;
		}

		node->endsWith++;
	}


	int countWordsEqualTo(string str){
		int  n = str.size();
		Node* node = root;

		for(int i=0;i<n;i++) {
			char ch =  str[i];
			if(node->containsChar(ch)) {
				node = node->get(ch);
			}
			else return 0;
		}

		return node->getEndsWith();
	}

	int countWordsStartingWith(string str) {
		int  n = str.size();
		Node* node = root;

		for(int i=0;i<n;i++) {
			char ch =  str[i];
			if(node->containsChar(ch)) {
				node = node->get(ch);
			}
			else return 0;
		}

		return node->getCountPrefix();
	}

	
};