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

struct phan_so nhan_phan_so(struct phan_so a, struct phan_so b)
{
	struct phan_so kq;
	kq.tu_so = a.tu_so * b.tu_so;
	kq.mau_so = a.mau_so * b.mau_so;
	return kq;
}

void in_phan_so(struct phan_so a)
{
	printf("%d/%d\n", a.tu_so, a.mau_so);
}

struct phan_so tim_phan_so_lon_nhat(struct phan_so* arr, int n)
{
	float max = 1.00 * arr[0].tu_so / arr[0].mau_so;
	struct phan_so phan_so_max = arr[0];
	for (int i = 0; i < n; i++)
	{
		if (max < (1.00 * arr[i].tu_so / arr[i].mau_so))
		{
			max = 1.00 * arr[i].tu_so / arr[i].mau_so;
			phan_so_max = arr[i];
		}
	}
	return phan_so_max;
}

void in_thong_tin_hs(hoc_sinh hs)
{
	char* gt[] = { "Nam", "Nu" };
	printf("Ten: %s, Tuoi: %d,gioi tinh: %s, diem toan: %.1f, diem van: %.1f\n"
		, hs.ten, hs.tuoi,gt[hs.gt], hs.diem_toan, hs.diem_van);
}

void main()
{
	struct phan_so a = { 1, 2 };
	struct phan_so b = { 3, 4 };

	struct phan_so c = nhan_phan_so(a, b);
	in_phan_so(c);

	//viet ham tim phan so lon nhat trong mot mang phan so cho truoc
	struct phan_so arr[] = {
		{6, 10},
		{8, 12},
		{5, 9},
		{4, 7},
		{7, 11}
	};

	struct phan_so max = tim_phan_so_lon_nhat(arr, 5);
	in_phan_so(max);

	hoc_sinh hs1 = { "An", 16, NAM, 8.5, 7.5 };
	in_thong_tin_hs(hs1);
}