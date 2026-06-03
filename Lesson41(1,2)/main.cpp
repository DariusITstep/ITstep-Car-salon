#include <iostream>

#include "CarPool.h"
#include "FileManager.h"

// SHOW MENU 
void showCarsMenu(CarPool& pool);

// MAIN
int main()
{
    CarPool salon;
    FileManager::load(salon, "cars.txt");

    int choice;
    do
    {
        std::cout
            << "\n===== AUTO SALON =====\n"
            << "1. Show cars pool\n"
            << "2. Add car\n"
            << "3. Remove car\n"
            << "4. Find by brand\n"
            << "5. Find by year\n"
            << "0. Exit\n"
            << "Choice: ";

        std::cin >> choice;

        switch (choice)
        {
        case 1:
        {
            showCarsMenu(salon);
            break;            
        }
        case 2:
        {
            std::string brand;
            size_t year;
            double volume;
            size_t price;

            std::cout << "Brand: ";
            std::cin >> brand;

            std::cout << "Year: ";
            std::cin >> year;

            std::cout << "Engine: ";
            std::cin >> volume;

            std::cout << "Price: ";
            std::cin >> price;

            salon.addCar(brand, year, volume, price);

            FileManager::save(salon, "cars.txt");
            break;
        }
        case 3:
        {
            size_t id;
            std::cout << "ID: ";
            std::cin >> id;

            salon.removeCar(id);

            FileManager::save(salon, "cars.txt");
            break;
        }

        case 4:
        {
            std::string b;
            std::cout << "Brand: ";
            std::cin >> b;

            salon.findByBrand(b);
            break;
        }

        case 5:
        {
            size_t y;
            std::cout << "Year: ";
            std::cin >> y;

            salon.findByYear(y);
            break;
        }

        case 0:
            FileManager::save(salon, "cars.txt");
            std::cout << "Saved. Exit.\n";
            break;

        default:
            std::cout << "Wrong input\n";
        }

    } while (choice != 0);

    return 0;
}

void showCarsMenu(CarPool& pool)
{
    int choice;

    do
    {
        std::cout
            << "\n=== SHOW CARS MENU ===\n"
            << "1. Show all cars\n"
            << "2. Sort by price\n"
            << "3. Sort by year\n"
            << "4. Sort by brand\n"
            << "5. Back\n"
            << "0. Exit\n"
            << "Choice: ";

        std::cin >> choice;

        switch (choice)
        {
        case 1:
            pool.showCars();
            break;

        case 2:
            pool.sortByPrice();
            break;

        case 3:
            pool.sortByYear();
            break;

        case 4:
            pool.sortByBrand();
            break;

        case 5:
            return;

        case 0:
            FileManager::save(pool, "cars.txt");
            exit(0);

        default:
            std::cout << "Wrong input\n";
        }

        FileManager::save(pool, "cars.txt");

    } while (true);
}