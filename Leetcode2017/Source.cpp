#include<iostream>
#include<algorithm>

using namespace std;

int grid[100][100];

int n;

int sum(int givenArr[]) {
	int x = 0;
	for (int i = 0; i < n; i++) {
		x += givenArr[i];
	}

	return x;
}

int gridGame() {
	int topSum = sum(grid[0]);
	int downSum = 0;
	int result = 10000000;
	for (int i = 0; i < n; i++) {
		topSum -= grid[0][i];
		int r2Best = max(topSum, downSum);
		result = min(result, r2Best);

		downSum += grid[1][i];
	}

	return result;
}



int main() {
	cin >> n;
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < n; j++) {
			cin >> grid[i][j];
		}
	}

	int res = gridGame();
	cout << res;
}