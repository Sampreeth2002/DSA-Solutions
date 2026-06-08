
// ============================================================================
// FILE: C:\Users\sampr\Desktop\DSA\Tries\1. trieDs.cpp
// ============================================================================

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
		return flag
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
};

// ============================================================================
// FILE: C:\Users\sampr\Desktop\DSA\Tries\2. triesDs2.cpp
// ============================================================================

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

// ============================================================================
// FILE: C:\Users\sampr\Desktop\DSA\Tries\3. Longest Word with all Prefix.cpp
// ============================================================================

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

// ============================================================================
// FILE: C:\Users\sampr\Desktop\DSA\Tries\4. Number of Distinct Substrings in a String.cpp
// ============================================================================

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

// ============================================================================
// FILE: C:\Users\sampr\Desktop\DSA\Tries\6. Maximum XOR of Two Numbers in an Array.cpp
// ============================================================================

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

// ============================================================================
// FILE: C:\Users\sampr\Desktop\DSA\Tries\7. Maximum XOR With an Element From Array.cpp
// ============================================================================


