#include<iostream>
using namespace std;
int lo[8] = { 0 };
bool queen(int n)
{
	if (n == 0)return true;
	static bool li[8] = { 0 }, left[15] = { 0 }, right[15] = { 0 };
	int k = 8 - n;
	for (int i = 0; i < 8; i++)
	{
		if (li[i] == true || left[7 - i + k] == true || right[i + k] == true)continue;
		lo[k] = i;
		li[i] = true;
		left[7 -i+k] = true;
		right[i+k] = true;
		if (queen(n - 1))
		{
			return true;
		}
		else
		{
			li[i] = false;
			left[7 - i+k] = false;
			right[i+k] = false;
		}
	}
	return false;
}
int main()
{
	cout << queen(8) << endl;
	for (int l = 0; l < 8; l++)cout << lo[l];
}