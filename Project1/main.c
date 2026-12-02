#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include "lib.h"

void chuan_hoa_ten(char* str)
{

}

void main()
{	
	//bt10: cho mot chuoi chus dia chi email, tach lay phan truoc ky tu @
	//va phan sau ky tu @, luu vao 2 mang khac nhau
	char* email = "admin@binance.com";
	char username[100] = { 0 };
	char domain[100] = { 0 };

	boc_tach_email(email, username, domain);
	printf("email goc: %s\n", email);
	printf("username: %s\n", username);
	printf("domain: %s\n", domain);
}