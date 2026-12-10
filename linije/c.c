#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, x, y, l = 0; // lines
	int xarr[500] = { 0 };
	int yarr[500] = { 0 };
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d %d", &x, &y);
		if (xarr[x] == 0) {
			xarr[x] = 1;
			l++;
		}
		if (yarr[y] == 0) {
			yarr[y] = 1;
			l++;
		}
	}

	if (l % 2) printf("Mirko\n");
	else printf("Slavko\n");

	return 0;
}
