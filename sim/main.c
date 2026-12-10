int main() {
	int a = 10;
	int b = 20;
	int res = 0;
	while (b > 0) {
		res = res + a;
		b = b - 1;
	}
	return res;
}
