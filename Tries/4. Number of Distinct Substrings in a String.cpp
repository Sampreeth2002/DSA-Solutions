#include <bits/stdc++.h>;
using namespace std;

struct Node {
	Node* links[26];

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
};

int countDistinctSubstrings(string str) {
	int n = str.size();
	Node* root = new Node();
	int cnt = 0;

	for(int i=0;i<n;i++){
		Node* node = root;
		for(int j=i;j<n;j++){
			if(!node->containsKey(str[j])){
				cnt++;
				node->put(str[j],new Node());
			}

			node = node->get(str[j]);
		}
	}

	return cnt+1;
}