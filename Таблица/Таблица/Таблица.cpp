#include <iostream>
#include <vector>

template <typename T>
class table
{
private:
    int rows, cols;
    std::vector<std::vector<T>> arr;

public:
    table(int r, int c)
    {
        rows = r;
        cols = c;
        arr.resize(rows, std::vector<T>(cols)); // resize(сколько_ячеек_сделать, чем_заполнить_новые_ячейки)  
    }

    int size() const
    {
        return rows * cols;
    }

    std::vector<T>& operator[](int index)
    {
        return arr[index];
    }

    const std::vector<T>& operator[](int index) const
    {
        return arr[index];
    }

};

int main()
{
    auto test = table<int>(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0]; // выводит 4

    return EXIT_SUCCESS;
}
