#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
	int islem, s1, s2;

	printf("yapilacak islemi seciniz : 1,2,3,4:\n");
	scanf("%d", &islem);

	if (islem == 1) {
		printf("1.sayiyi giriniz: ");
		scanf("%d", &s1);
		printf("2. sayiyi giriniz: ");
		scanf("%d", &s2);

		printf("%d + %d = %d", s1, s2, s1 + s2);
	}
	else if (islem == 2) {
		printf("1. sayiyi giriniz : ");
		scanf("%d", &s1);
		printf("2. sayiyi giriniz : ");
		scanf("%d", &s2);

		printf("%d - %d = %d", s1, s2, s1 - s2);
	}
	else if (islem == 3) {
		printf("1. sayiyi giriniz : ");
		scanf("%d", &s1);
		printf("2.sayiyi giriniz : ");
		scanf("%d", &s2);

		printf("%d * %d = %d", s1, s2, s1 * s2);
	}
	else if (islem == 4) {
		printf("1. sayiyi giriniz : ");
		scanf("%d", &s1);
		printf("2. sayiyi giriniz : ");
		scanf("%d", &s2);

		if (s2 == 0) {
			printf("2. sayi sifir olamaz.");
		}
		else {
			printf("%d / %d = %d", s1, s2, s1 + s2);
		}
	}
	else {
		printf("yanlis islemi sectiniz.");
	}
	return 0;
}
