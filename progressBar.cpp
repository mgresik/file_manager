#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <chrono>

int carreteProgress()
{
    // Символы для анимации
    std::vector<char> spinner = {'|', '/', '-', '\\'};
    
    for (int i = 0; i < 50; ++i) { // 50 итераций
        // \r возвращает каретку в начало строки
        std::cout << "\rLoading: " << spinner[i % 4] << std::flush;
        
        // Задержка в 100 миллисекунд
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
    
    std::cout << "\rDone!     " << std::endl;
    return 0;
}

int barProgress()
{
    char step = '##';
    for (size_t i = 0; i < 30; i++)
    {
        std::cout << step << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        // step += '##';
    }
    return 0;
}

int main() {
    // barProgress();
    carreteProgress();
    return 0;
}
