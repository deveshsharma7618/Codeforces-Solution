#include <bits/stdc++.h>
using namespace std;

void solve() {
		int n, m;
		cin >> n >> m;
		int arr[n];
		for (int i = 0; i < n; i++) cin >> arr[i];

		int totalDigits = 0;                // Total count of decimal digits across all numbers
		int trailingZeroes[n]{};            // For each number: count of trailing zeros (i.e., factors of 10)
		for (int i = 0; i < n; i++) {       // O(n)
				// Strip trailing zeros; if Anna reverses this number, these zeros disappear from its contribution
				while (arr[i] % 10 == 0) {     // O(log(a_i)) across this loop
						trailingZeroes[i]++;
						arr[i] /= 10;
						totalDigits++;          // Count these zeros towards the initial total length
				}
				// Count remaining digits after removing trailing zeros
				while (arr[i] > 0) {          // O(log(a_i))
						totalDigits++;
						arr[i] /= 10;
				}
		}

		// Anna should target numbers with the most trailing zeros first to reduce the final length maximally
		sort(trailingZeroes, trailingZeroes + n, greater<>()); // O(nlogn)

		// Anna moves on turns 0, 2, 4, ...; each such move can eliminate that many trailing zeros via reversal
		for (int i = 0; i < n; i += 2) {    // O(n)
				totalDigits -= trailingZeroes[i];
		}

		// Sasha wins if the final number's length exceeds m; otherwise Anna wins
		if (totalDigits > m)
				cout << "Sasha\n";
		else
				cout << "Anna\n";
}

int main() {
		cin.sync_with_stdio(false);
		cin.tie(nullptr);
		cout.tie(nullptr);

		int t;
		cin >> t;
		while (t--) {
				solve();
		}

		/*
		Time Complexity (TC): O(n log n) for sorting + O(sum log(a_i)) over digit processing + O(n)
		Space Complexity (SC): O(n)
		*/
}
