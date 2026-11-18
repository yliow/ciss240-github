#include <iostream>

int main()
{
    // int s = 0;
    // int i;
    
    // while (1)
    // {
    //     // input
    //     std::cout << "gimmer a number: ";
    //     std::cin >> i;
    //     if (i == -1)
    //     {
    //         break;
    //     }
        
    //     // process
    //     s += i;
        
    //     // output
    //     std::cout << "partial sum is : " << s << '\n';
    // }
    // std::cout << "final sum is : " << s << '\n';

    const double TAX = 0.2;
    double total = 0.0;
    double price = 0.0;
    int num;

    while (1)
    {
        std::cout << "unit: ";
        std::cin >> num;
        if (num == 0)
        {
            break;
        }
        if (num < 0)
        {
            std::cout << "units cannot be negative\n";
            continue;
        }
        
        while (1)
        {
            std::cout << "price: ";
            std::cin >> price;
            if (price > 0)
            {
                break;
            }
            std::cout << "unit price cannot be negative\n";
        }

        double cost = num * price * (1 + TAX);
        std::cout << "please pay " << cost << '\n';
    }
    
    return 0;
}
