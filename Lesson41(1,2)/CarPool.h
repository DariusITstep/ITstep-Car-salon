#pragma once

#include <vector>
#include <algorithm>
#include <iostream>

#include "Car.h"
#include "Functors.h"

class CarPool
{
private:
    std::vector<Car> cars;
    size_t nextId = 1;

public:

    const std::vector<Car>& getCars() const
    {
        return cars;
    }

    void loadCar(size_t id, const std::string& brand, size_t year, double volume, size_t price)
    {
        cars.emplace_back(id, brand, year, volume, price);

        if (id >= nextId) nextId = id + 1;
    }

    void addCar(const std::string& brand, size_t year, double volume, size_t price)
    {
        cars.emplace_back(nextId++, brand, year, volume, price);
    }

    void removeCar(size_t id)
    {
        cars.erase(std::remove_if(cars.begin(), cars.end(), [id](const Car& c) { return c.getId() == id; }), cars.end());
    }

    void showCars() const
    {
        if (cars.empty())
        {
            std::cout << "No cars\n";
            return;
        }

        for (const auto& c : cars)
            c.print();
    }

    void sortByPrice()
    {
        std::sort(cars.begin(), cars.end(), SortByPrice());
    }

    void sortByYear()
    {
        std::sort(cars.begin(), cars.end(), SortByYear());
    }

    void sortByBrand()
    {
        std::sort(cars.begin(), cars.end(), SortByBrand());
    }

    void findByBrand(const std::string& b) const
    {
        auto it = std::find_if(cars.begin(), cars.end(), FindByBrand(b));

        if (it != cars.end())
            it->print();
        else
            std::cout << "Not found\n";
    }

    void findByYear(size_t y) const
    {
        bool found = false;

        for (const auto& c : cars)
        {
            if (c.getYear() == y)
            {
                c.print();
                found = true;
            }
        }

        if (!found)
            std::cout << "Not found\n";
    }
};