#include <iostream>

class Functor
{
private:
    int sum{};
    int count{};
public:
    void operator ()(int value)
    {
        if (value % 3 == 0)
        {
            sum += value;
            count++;
        }
    }

    int get_sum()
    {
        return sum;
    }

    int get_count()
    {
        return count;
    }

};

int main()
{
    int arr[6]{ 4, 1, 3, 6, 25, 54 };

    Functor f;

    for (int i : arr)
    {
        f(i);
    }

    std::cout << f.get_sum() << std::endl;
    std::cout << f.get_count() << std::endl;

    return EXIT_SUCCESS;
}
