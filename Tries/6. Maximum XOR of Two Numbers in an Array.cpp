#include <bits/stdc++.h>
using namespace std;


struct Node {
	Node* links[2];

	void containsKey(int ind) {
		return (links[ind] != null);
	}

	Node* get(int ind) {
		return links[ind];
	}

	void put(int ind,Node* node) {
		links[ind] = node;
	}

};

class Trie { 

	Trie () {
		Node* root = new Node();
	}

	void insert(int num){
		Node* node = root;

		for(int i=31;i>=0;i--) {
			int val = (num>>i)&1;
			if(!node->containsKey(val)) {
				node->put(val,new Node());
			}
			node = node->get(val);
		}

	}

	int getMax(int num){
		Node* node = root;
		int ans = 0;

		for(int i=31;i>=0;i--){
			int val = (num>>i)&1;
			if(!node->containsKey(1-val)){
				node = node->get(val);
			}
			else if(node->containsKey(1-val)){
				ans = (1<<i) | ans;
				node = node->get(1-val)
			}
		}

		return ans;
	}
};

int maxXOR(int n, int m, vector<int> arr1,vector<int> arr2) {

Trie trie;
for(auto &it: arr1) trie.insert(it);

int ans = 0;
for(auto &it:arr2) ans = max(ans,trie.getMax(it))

return ans;
}