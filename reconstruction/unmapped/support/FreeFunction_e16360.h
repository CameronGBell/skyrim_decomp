// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text_e16360, header, data, Record_e16360, unknown, identity, taggedText, kind, text, Key_e16360, owner, record, Functione16360, item, key: GUESS(low)
#pragma once

#include <cstdint>

#include <cstring>

struct Text_e16360 {
    unsigned header[3];
    char data[1];
};

struct Record_e16360 {
    unsigned char unknown[16];
    void* identity;
    std::uintptr_t taggedText;
    unsigned kind;

    const char* text() const
    {
        return reinterpret_cast<const Text_e16360*>(taggedText & ~std::uintptr_t(3))->data;
    }
};

struct Key_e16360 {
    void* owner;
    const Record_e16360* record;
};

bool Functione16360(void* owner, const Record_e16360* item, const Key_e16360* key);
