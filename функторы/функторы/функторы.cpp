#include <iostream>

class MyFunctor
{
private:


public:
    int operator () (int a, int b)
    {
        std::cout << "Im Functor " << std::endl;
        return a + b;
    }

};

class EvenFunctor
{
private:
    int evenSum{};
    int evenCount{};
public:

    void operator()(int value)
    {
        if (value % 2 == 0)
        {
            evenSum += value;
            evenCount++;
        }
    }

    void ShowEvenSum()
    {
        // сумма четных чисел
        std::cout << "the sum of even numbers = " << evenSum << std::endl;
    }

    void ShowEvenCount()
    {
        // количество четных чисел
        std::cout << "the number of even numbers = " << evenCount << std::endl;
    }
};

int main()
{
    MyFunctor f;

    int result = f(1, 2);
    std::cout << result << std::endl;

    int arr[]{ 1,2,3,4,5 };
    EvenFunctor ef;

    for (int x : arr)
    {
        ef(x);
    }

    ef.ShowEvenCount();
    ef.ShowEvenSum();
}
