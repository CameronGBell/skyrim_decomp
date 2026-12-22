// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1203710, Base1203710, Resource1203710, prefix, mode, tail, resource, value, Test1203710: GUESS(low)
#pragma once

struct Base1203710
{
    Base1203710();
    ~Base1203710();

    unsigned char prefix[0x2b];
    unsigned char mode;
    unsigned char tail[4];
};

struct Resource1203710
{
    inline Resource1203710() : value(nullptr) {}
    ~Resource1203710();
    void* value;
};

bool Test1203710(Base1203710*);

struct Function1203710 : Base1203710
{
    Resource1203710 resource;

    Function1203710();
};
