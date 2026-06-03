#pragma once

#include <fstream>
#include "CarPool.h"

class FileManager
{
public:

    static void save(const CarPool& pool, const char* path)
    {
        std::ofstream fout(path);

        for (const auto& c : pool.getCars())
        {
            fout
                << c.getId() << ' '
                << c.getBrand() << ' '
                << c.getYear() << ' '
                << c.getEngineVolume() << ' '
                << c.getPrice()
                << '\n';
        }
    }

    static void load(CarPool& pool, const char* path)
    {
        std::ifstream fin(path);

        if (!fin) return;

        size_t id, year, price;
        std::string brand;
        double volume;

        while (fin >> id >> brand >> year >> volume >> price)
        {
            pool.loadCar(id, brand, year, volume, price);
        }
    }
};