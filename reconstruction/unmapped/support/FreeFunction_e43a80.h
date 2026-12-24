// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione43a80, Cursore43a80, Parsere43a80, Preparee43a80, Decodee43a80, start, next, end, current, decode, reserved, state, cursor, Advancee43a80: GUESS(low)
#pragma once

#include <cstdint>

struct Cursore43a80 {
    const char16_t* start;
    const char16_t* next;
    const char16_t* end;
    std::uint32_t current;
    bool decode;
};

struct Parsere43a80 {
    std::uint64_t reserved;
    std::uint32_t state;
    Cursore43a80 cursor;
};

extern "C" void Preparee43a80(Parsere43a80*);
extern "C" void Decodee43a80(Cursore43a80*);

inline void Advancee43a80(Cursore43a80& cursor)
{
    cursor.start = cursor.next;
// NOTE: Entity decoding expects a readable sentinel at the end.
    if (cursor.decode && *cursor.next == '&')
        Decodee43a80(&cursor);
    else if (cursor.next < cursor.end)
        cursor.current = *cursor.next++;
}

bool Functione43a80(Parsere43a80* parser);  // compared: 0xe43a80
