#pragma once

#include "Car.h"

struct SortByPrice
{
    bool operator()(const Car& a, const Car& b) const
    {
        return a.getPrice() < b.getPrice();
    }
};

struct SortByYear
{
    bool operator()(const Car& a, const Car& b) const
    {
        return a.getYear() < b.getYear();
    }
};

struct SortByBrand
{
    bool operator()(const Car& a, const Car& b) const
    {
        return a.getBrand() < b.getBrand();
    }
};

struct FindByBrand
{
    std::string brand;

    FindByBrand(const std::string& b) : brand(b) {}

    bool operator()(const Car& c) const
    {
        return c.getBrand() == brand;
    }
};