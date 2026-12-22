// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1385100, Record_1385100, unknown, text, Length_1385100, Assign_1385100, Attach_1385100: GUESS(low)
#pragma once

#include <cstddef>

struct Record_1385100 {
    unsigned char unknown[0x220];
    char text[1];
};

extern "C" std::size_t Length_1385100(const char*);
extern "C" void Assign_1385100(char*, const char*, std::size_t);
extern "C" void Attach_1385100(void*, unsigned short, Record_1385100*);

void Function1385100(void* owner, const char* text, unsigned short id, Record_1385100* record);
