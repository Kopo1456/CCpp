float tinh_diem_tb(int diem_toan, int diem_ly, int diem_hoa)
{
	float diem_tb = 0;
	diem_tb = (diem_hoa + diem_ly + diem_toan * 2) / 4.0;
	return diem_tb;
}

void in_duong_ke(int do_dai)
{
	for (int i = 0; i < do_dai; i++)
	{
		printf("-");
	}
	printf("\n");
}

char xep_loai(float diem_tb)
{
	char loai = 'F';
	if (diem_tb >= 8.0)
	{
		loai = 'A';
	}
	else if (diem_tb >= 7.0)
	{
		loai = 'B';
	}
	else if (diem_tb >= 5.0)
	{
		loai = 'C';
	}
	return loai;
}

void tang_mot(int* x)
{
	*x = *x + 1;
}

int do_dai_chuoi(char* str)
{
	int len = 0;
	while (*str != '\0')
	{
		len++;
		str++;
	}
	return len;
}

void in_hoa(char* str)
{
	while (*str != '\0')
	{
		*str = *str - 32;
		str++;
	}
}

void tim_max_min(int* arr, int len, int* max, int* min)
{
	*max = arr[0];
	*min = arr[0];
	for (int i = 0; i < len; i++)
	{
		*max = *max > arr[i] ? *max : arr[i];
		*min = *min < arr[i] ? *min : arr[i];
	}
}

void boc_tach_email(char* email, char* username, char* domain)
{
	while (*email != '@')
	{
		*username = *email;
		email++;
		username++;
	}
	*username = '\0';
	email++;

	while (*email != '\0')
	{
		*domain = *email;
		email++;
		domain++;
	}
	*domain = '\0';
}
