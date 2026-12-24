// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3a740, Itemd3a740, Operationsd3a740, unknownd3a740, detachd3a740, operationsd3a740, ownerd3a740, Groupd3a740, itemsd3a740, countd3a740, actived3a740, resetd3a740: GUESS(low)
#pragma once

#include <cstddef>

struct Itemd3a740;
struct Operationsd3a740 {
    void (*unknownd3a740[34])();
    void (*detachd3a740)(Itemd3a740*);
};

struct Itemd3a740 {
    Operationsd3a740* operationsd3a740;
    char unknownd3a740[40];
    void* ownerd3a740;
};

struct Groupd3a740 {
    Itemd3a740** itemsd3a740;
    std::size_t countd3a740;
    void* unknownd3a740;
    void* actived3a740;
};

void resetd3a740(Groupd3a740*, unsigned);

void Functiond3a740(Groupd3a740* group);
