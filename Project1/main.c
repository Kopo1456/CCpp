#include <stdio.h>
#include <math.h>
#include <ctype.h>
#include "lib.h"
#include <stdlib.h>

struct phan_so
{
	int tu_so;
	int mau_so;
};

typedef enum
{
	NAM,
	NU
}gioi_tinh;

typedef struct
{
	char* ten;
	int tuoi;
	gioi_tinh gt;
	float diem_toan;
	float diem_van;
}hoc_sinh;

void in_thong_tin_hs(hoc_sinh hs)
{
	char* gt[] = { "Nam", "Nu" };
	printf("ten: %s, tuoi: %d,gioi tinh: %s, diem toan: %.1f, diem van: %.1f\n"
		, hs.ten, hs.tuoi,gt[hs.gt], hs.diem_toan, hs.diem_van);
}

float tinh_diem_tbinh(hoc_sinh hs)
{
	float dtb = (hs.diem_toan + hs.diem_van) / 2;
	return dtb;
}

hoc_sinh hs_gioi_toan_nhat(hoc_sinh* ds_hs)
{
	hoc_sinh gioi_toan_nhat = ds_hs[0];
	int len = sizeof(ds_hs);
	float max_toan = ds_hs[0].diem_toan;
	for (int i = 0; i < len; i++)
	{
		if (max_toan < ds_hs[i].diem_toan)
		{
			max_toan = ds_hs[i].diem_toan;
			gioi_toan_nhat = ds_hs[i];
		}
	}
	return gioi_toan_nhat;
}

hoc_sinh hs_diem_tb_cao_nhat(hoc_sinh* ds_hs)
{
	hoc_sinh diem_tb_cao_nhat = ds_hs[0];
	int len = sizeof(ds_hs);
	float max_diem_tb = tinh_diem_tbinh(ds_hs[0]);
	for (int i = 0; i < len; i++)
	{
		if (max_diem_tb < tinh_diem_tbinh(ds_hs[i]))
		{
			max_diem_tb = tinh_diem_tbinh(ds_hs[i]);
			diem_tb_cao_nhat = ds_hs[i];
		}
	}
	return diem_tb_cao_nhat;
}
void main()
{
	hoc_sinh hs1 = { "An", 16, NAM, 8.5, 7.5 };
	hoc_sinh hs2 = { "Quan", 18, NAM, 9.0, 4.0 };
	hoc_sinh hs3 = { "Quynh", 17, NU, 8.0, 7.5 };
	in_thong_tin_hs(hs1);
	//bt1: viet ham tinh va tra ra diem trung binh cua 1 hoc sinh(diem toan + diem van) / 2
	//khai bao mang bao gom 5 phan tu hoc_sinh_t, khoi tao gia tri ban dau cho no

	float dtb = tinh_diem_tbinh(hs1);
	printf("diem trung binh cua hs1 la: %.1f\n", dtb);

	//bt2 : viet ham tim hoc sinh gioi toan nhat va in thong tin hoc sinh do ra

	hoc_sinh ds_hs[] = {hs1, hs2, hs3};
	hoc_sinh gioi_toan_nhat = hs_gioi_toan_nhat(ds_hs);
	printf("hoc sinh gioi toan nhat la: ");
	in_thong_tin_hs(gioi_toan_nhat);

	//bt3 : viet ham tim hoc sinh co diem trung binh cao nhat va in thong tin cua hoc sinh do ra
	hoc_sinh diem_tb_cao_nhat = hs_diem_tb_cao_nhat(ds_hs);
	printf("hoc sinh diem trung binh cao nhat la: ");
	in_thong_tin_hs(diem_tb_cao_nhat);
}