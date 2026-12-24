// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1288ef0, Text_1288ef0, Part_1288ef0, SetText_1288ef0, DefaultText_1288ef0, data, lengths, storage, name, first, second: GUESS(low)
#pragma once

struct Text_1288ef0;
extern "C" const char DefaultText_1288ef0[];
bool SetText_1288ef0(Text_1288ef0*, const char*, unsigned);

struct Text_1288ef0
{
    const char* data;
    unsigned lengths;

    Text_1288ef0(const Text_1288ef0& other) : data(nullptr), lengths(0)
    {
        SetText_1288ef0(this, other.data ? other.data : DefaultText_1288ef0, 0);
    }
    ~Text_1288ef0();
};

struct Part_1288ef0
{
    unsigned long long storage[3];
    Part_1288ef0(const Part_1288ef0&);
    ~Part_1288ef0();
};

struct Function1288ef0
{
    Text_1288ef0 name;
    Part_1288ef0 first;
    Part_1288ef0 second;

    Function1288ef0(const Function1288ef0& other);
};
