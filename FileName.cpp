#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

int lengthOfLongestSubstring(string s) {
	int maxLength = 0;
	int length = 0;
	int l = 0;
	unordered_map <char, int> window;

	for (int r = 0; r < s.length(); r++) {
		
		if (window.count(s[r])) {
			l = max(l, window[s[r]] + 1);
		}
		window[s[r]] = r;
		length = r - l + 1;
		maxLength = max(maxLength, length);
	}

	return maxLength;
}

int main(void) {
	string s = "abba";

	int ans = lengthOfLongestSubstring(s);
	cout << ans << endl;
}