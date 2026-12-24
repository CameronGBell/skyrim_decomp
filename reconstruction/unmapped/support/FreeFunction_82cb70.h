// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function82cb70, Record82cb70, object, value, readId82cb70, resolve82cb70, convert82cb70, sourceType82cb70, targetType82cb70, readField82cb70: GUESS(low)
#pragma once

#include <cstdint>

struct Record82cb70 {
    void* object;
    std::uint32_t value;
};

extern char sourceType82cb70[];
extern char targetType82cb70[];
void readId82cb70(void* stream, std::uint32_t* id);
void* resolve82cb70(std::uint32_t id);
void* convert82cb70(void* object, int offset, void* source, void* target, int mode);
bool readField82cb70(void* stream, void* field, unsigned size, unsigned width);

bool Function82cb70(Record82cb70* record, void* stream);
