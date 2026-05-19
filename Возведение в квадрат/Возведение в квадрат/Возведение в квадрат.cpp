#include <iostream>
#include <vector>

template<typename T>
T square(T num)
{
	return num * num;
}

template<typename T>
std::vector<T> square(const std::vector<T>& nums)
{
	std::vector<T> new_nums {};
	for (int T : nums)
	{
		new_nums.push_back(T * T);
	}

	return new_nums;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	int num{ 4 };
	std::cout << "[IN]: " << num << std::endl;
	std::cout << "[OUT]: " << square(num) << std::endl;

	std::vector<int> nums { -1, 4, 8 };
	std::cout << "[IN]: ";
	for (int i : nums)
	{
		std::cout << i << " ";
	}

	std::vector<int> result = square(nums);

	std::cout << "\n[OUT]: ";
	for (int i : result)
	{
		std::cout << i << " ";
	}

	return EXIT_SUCCESS;
}
