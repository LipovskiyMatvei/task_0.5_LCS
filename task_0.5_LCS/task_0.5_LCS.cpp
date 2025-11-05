using namespace std;
#include <iostream>
#include <algorithm>
#include <vector>


int main() {

	int n;

	cin >> n;

	vector<int> A(n);
	vector<int>B(n);



	for (int i = 0; i < n; i++) {
		cin >> A[i];
	}


	for (int i = 0; i < n; i++) {
		cin >> B[i];
	}

	vector<int> arr(n);

	vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));



	for (size_t i = 1; i < n + 1; i++)
	{
		for (size_t j = 1; j < n + 1; j++)
		{
			if (A[i - 1] == B[j - 1]) {
				dp[i][j] = dp[i - 1][j - 1] + 1;

			}
			else {
				dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
			}


		}

	}

	cout << dp[n][n] << endl;

	vector<int> indxA, indxB;
	int i = n, j = n;

	while (i > 0 && j > 0) {
		if (A[i - 1] == B[j - 1]) {
			indxA.push_back(i - 1);
			indxB.push_back(j - 1);
			i--;
			j--;
		}
		else if (dp[i - 1][j] > dp[i][j - 1]) {
			i--;
		}
		else {
			j--;
		}
	}

	for (int k = indxA.size() - 1; k >= 0; k--) {
		cout << indxA[k] << " ";
	}
	cout << endl;

	for (int k = indxB.size() - 1; k >= 0; k--) {
		cout << indxB[k] << " ";
	}

}



		

	
	





