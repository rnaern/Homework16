

#include <iostream>
#include <time.h>

const int N = 6;
int arrey[N][N];


int numStrArr()
{
	struct tm buf;
	time_t t = time(NULL);
	localtime_s(&buf, &t);
	return buf.tm_mday % N;
}

int main()
{
	for (int i = 0; i < N; i++) for (int j = 0; j < N; j++) arrey[i][j] = i + j;

	for (int i = 0; i < N; i++) 
	{
		for (int j = 0; j < N; j++) std::cout << arrey[i][j] << " ";

		std::cout << "\n";
	}
	std::cout << "--------------\n";
	
	int sum = 0;
	for (auto x : arrey[numStrArr()]) sum += x;

	std::cout << sum;

}
