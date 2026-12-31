// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringPair, first, second, name, value, g_entries3356180: GUESS(medium); from initialization and use
// OwnedString, text, length, capacity: GUESS(medium); allocated buffer and two 16-bit counts
// Entry17b83b0: GUESS(high); unit-local tag for StringPair
#pragma once

struct OwnedString
{
    OwnedString(const char*);
    char* text;
    unsigned short length;
    unsigned short capacity;
};

struct Entry17b83b0
{
    Entry17b83b0(const char* a_first, const char* a_second) : first(a_first), second(a_second) {}
    ~Entry17b83b0();  // 0x12cdb30

    OwnedString first;
    OwnedString second;
};
using StringPair = Entry17b83b0;
static_assert(sizeof(StringPair) == 0x20, "StringPair size");

extern StringPair g_entries3356180[15];

// Initializer inputs: GUESS(low); External labels distinguish the private initializer inputs by entry.
extern const char input3356180_0First[], input3356180_0Second[];
extern const char input3356180_1First[], input3356180_1Second[];
extern const char input3356180_2First[], input3356180_2Second[];
extern const char input3356180_3First[], input3356180_3Second[];
extern const char input3356180_4First[], input3356180_4Second[];
extern const char input3356180_5First[], input3356180_5Second[];
extern const char input3356180_6First[], input3356180_6Second[];
extern const char input3356180_7First[], input3356180_7Second[];
extern const char input3356180_8First[], input3356180_8Second[];
extern const char input3356180_9First[], input3356180_9Second[];
extern const char input3356180_10First[], input3356180_10Second[];
extern const char input3356180_11First[], input3356180_11Second[];
extern const char input3356180_12First[], input3356180_12Second[];
extern const char input3356180_13First[], input3356180_13Second[];
extern const char input3356180_14First[], input3356180_14Second[];
