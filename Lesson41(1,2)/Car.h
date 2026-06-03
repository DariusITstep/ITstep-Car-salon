#pragma once

#include <iostream>
#include <string>

class Car
{
private:
    size_t id;
    std::string brand;
    size_t year;
    double engineVolume;
    size_t price;

public:
    Car(size_t id, const std::string& brand, size_t year, double engineVolume, size_t price) :

        id(id),
        brand((brand.empty() || brand.length() > 20) ? "Unknown" : brand),
        year((year < 1900 || year > 2026) ? 0 : year),
        engineVolume((engineVolume < 0.5 || engineVolume > 8.0) ? 0.0 : engineVolume),
        price((price < 1000) ? 1000 : price) {}

    size_t getId() const { return id; }
    const std::string& getBrand() const { return brand; }
    size_t getYear() const { return year; }
    double getEngineVolume() const { return engineVolume; }
    size_t getPrice() const { return price; }

    void print() const
    {
        std::cout
            << "ID: " << id
            << " | Brand: " << brand
            << " | Year: " << year
            << " | Engine: " << engineVolume
            << " | Price: " << price
            << "\n";
    }
};