// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function126bf20, Record_126bf20, Storage_126bf20, Reserve_126bf20, Copy_126bf20, bytes, first, last, limit, source, Clear_126bf20: GUESS(low)
#pragma once

#include <cstddef>

struct Record_126bf20 {
    unsigned char bytes[72];
};

struct Storage_126bf20 {
    Record_126bf20* first;
    Record_126bf20* last;
    Record_126bf20* limit;

};

bool Reserve_126bf20(Storage_126bf20*, std::ptrdiff_t);
Record_126bf20* Copy_126bf20(Storage_126bf20*, Record_126bf20*, Record_126bf20*, Record_126bf20*);

struct Function126bf20 : Storage_126bf20 {
    void Clear_126bf20();
    Function126bf20(const Function126bf20& source);
};

